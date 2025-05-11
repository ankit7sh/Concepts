#include<iostream>
#include<mutex>
#include<condition_variable>
#include<thread>
#include<queue>

using namespace std;

queue<int>Share_data;
mutex mtx;
condition_variable cv;
 
 const int MAX_SIZE = 10;
 std::atomic<bool >FroceStop(false);

void Producre()
{
    int value=0;
    while(!FroceStop)
    {
    unique_lock<mutex>lock(mtx);
    cv.wait(lock,[](){return Share_data.size()<MAX_SIZE;});
         
         Share_data.push(value);
         value++;

         cout<<"Procedure  psuh the data--->"<<value<<endl;
         this_thread::sleep_for(chrono::milliseconds(500));
         cv.notify_one();
    }
         

}
void consumer()
{
    while(!FroceStop)
    {

        unique_lock<mutex>lock(mtx);
         cv.wait(lock, []()
         {return !Share_data.empty();});
        
        int val=Share_data.front();
        Share_data.pop();
    
       cout<<"consumer Remove the data--->"<<val<<endl;
       this_thread::sleep_for(chrono::milliseconds(500));
        
        cv.notify_one();
       

    }


}

int main()
{

    
    thread t1(Producre);
    thread t2(consumer);
   


this_thread::sleep_for(chrono::seconds(50));
FroceStop=true;
cv.notify_all();
 t1.join();

    t2.join();

}

