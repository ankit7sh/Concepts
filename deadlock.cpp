#include<iostream>
#include<thread>
#include<mutex>
#include<unistd.h>
using namespace std;

mutex mtx1,mtx2;
/*-------------------------------------
 creation of deadlock  program 


void thread1()
{

    lock_guard<std::mutex>lock1(mtx1);
    // this_thread::sleep_for(chrono::milliseconds(5000));
    sleep(5);
     cout<<"thread1 running for mtx1"<<endl;
     std::lock_guard<std::mutex>lock2(mtx2);
       cout<<"thread1 running for mtx2"<<endl;
}

void thread2()
{

    lock_guard<std::mutex>lock1(mtx2);
    // this_thread::sleep_for(chrono::milliseconds(5000));
        sleep(5);
     cout<<"thread2 running for mtx2"<<endl;
     std::lock_guard<std::mutex>lock2(mtx1);
       cout<<"thread2 running for mtx1"<<endl;

}
------------------------------------ ------------------------------------ */

void thread1()
{

    lock_guard<std::mutex>lock1(mtx1);
     this_thread::sleep_for(chrono::milliseconds(500));
    //sleep(5);
     cout<<"thread1 running for mtx1"<<endl;
     std::lock_guard<std::mutex>lock2(mtx2);
    cout<<"thread1 running for mtx2"<<endl;
       
}

void thread2()
{

    lock_guard<std::mutex>lock1(mtx1);
     this_thread::sleep_for(chrono::milliseconds(500));
        //sleep(5);
     cout<<"thread2 running for mtx2"<<endl;
     std::lock_guard<std::mutex>lock2(mtx2);
       cout<<"thread2 running for mtx1"<<endl;

}

/*------------------------------------


    Remove of dead  lock program




How to prevent deadlocks?

Use std::lock() to lock multiple mutexes atomically
Always lock mutexes in a consistent order
Use std::scoped_lock (C++17) for automatic deadlock prevention 

std::mutex m1, m2;
std::lock(m1, m2);  // Prevents deadlock when locking two mutexes
std::lock_guard<std::mutex> lock1(m1, std::adopt_lock);
std::lock_guard<std::mutex> lock2(m2, std::adopt_lock);
   

------------------------------------*/
int  main()
{
    std::thread t1(thread1);
    std::thread t2(thread2);
    t1.join();
    t2.join();
    return 0;

}