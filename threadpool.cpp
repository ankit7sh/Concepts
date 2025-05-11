#include<iostream>
#include<mutex>
#include<condition_variable>
#include<queue>
#include<vector>
#include<thread>
#include<functional>
#include<future>
using namespace std;



int func(int a)
{
    // this_thread::sleep_for(chrono::seconds(2));
     cout<<"This is the time tacking task"<<endl;
     return a*a;
}
    class ThreadPool
{
    private:
        int m_threads;
        vector<thread>Threads;
        queue<function<void()>>tasks;
        mutex mtx;
        condition_variable cv;
        bool stop;// used for tell us that program is stop so complete your task
   
    public:
    explicit ThreadPool(int numThreads):m_threads(numThreads)
    {
            for(int i=0;i<m_threads;i++)
            {
                
                Threads.emplace_back([this]
                {
                    function<void ()>task;
                    while(1)
                    {
                        unique_lock<mutex>lock(mtx);
                        cv.wait(lock,[this]
                        {
                            return !tasks.empty() ||stop;
                        });
                        if(stop)
                         return;

                         task= std::move(tasks.front());
                         tasks.pop();

                         lock.unlock();

                         task();
                    }

                });  

            }
    }


    ~ThreadPool()
    {
        // notify all thread and wait to finishing task
        unique_lock<mutex>lock(mtx);
        stop=true;
        lock.unlock();
        cv.notify_all();
        for(auto &th :Threads)
        {
            th.join();
        }

    }
template<class F, class...Args>
    auto ExecuteTask(F&& f, Args&&... args) -> future<decltype(f(args...))>
    {
        using return_type = decltype(f(args...));
        auto task = make_shared<packaged_task<return_type()>>(bind(forward<F>(f),forward<Args>(args)...));
        future<return_type>res= task->get_future();

        unique_lock<mutex>lock(mtx);
        tasks.emplace([task]()->void {
           (*task)();
        });
        lock.unlock();
        cv.notify_one();
        return res;
    }

};

int main()
{
    ThreadPool pool (8);
    
    while(1)
    {
      future<int> res=  pool.ExecuteTask(func,2);
      cout<<"result is: "<<res.get()<<endl;
      
    }
}

