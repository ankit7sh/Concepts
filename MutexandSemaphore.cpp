/*----------------------------------------------------------------------------------------

Mutex and semaphore are synchronizatiin premitives  used in multithreading programming  to manage access to shared resources.

Mutex:- Ensure that only one thread can access a shared resource at a time.
used for mutual exclusion 

Semaphore:- Allows a fixed number of threads to access a resources simultaneously.

A std::condition_variable in C++ is a synchronization primitive used for thread communication. 
It allows one or more threads to wait until they are notified by another thread that a certain condition is met.

//--------------------------------- 
----------------------------------------------------------------------------------------*/
#include<mutex>
#include<iostream>
#include<thread>
#include<condition_variable>
using namespace std;

// SemaPhore class
class Semaphore
{
    private:
    int max_count;
    int count;
    mutex mtx;
    condition_variable cv;
public:
Semaphore():count(10),max_count(10)
{
}
    Semaphore(int c,int mc)
    {
        max_count=mc;
        count = c;
    }

    public:
     void acquire()
     {
        unique_lock<mutex>lock(mtx);
        cv.wait(lock,[&](){
            return count>0;
        });
         --count;
     }
     void release()
     {

        std::lock_guard<mutex>lock(mtx);
        if(count<max_count)
        {
            ++count;
            cv.notify_one();
        }


     }
     


};
Semaphore s(3,6);

void consumer(int id)
{
    s.acquire();
    cout<<id<<endl;
    cout<<"acqire the lock"<<endl;


}
void producer(int id)
{
    s.release();
    cout<<id<<endl;
    cout<<"Release the lock"<<endl;


}
int  main()
{

thread t1(consumer,1);
thread t2(producer,2);
t1.join();
t2.join();
   // std::thread thrads[10];
//      for(int i=0;i<10;i+=2)
//      {
//         thrads[i]=thread(consumer,i);
//         thrads[i+1]=thread(producer,i+1);
//      }

// for(auto &t :thrads)
// {
//     t.join();
// }
//      cout<<"end"<<endl;
    

 }


 