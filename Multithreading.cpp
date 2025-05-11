#include<iostream>
#include<thread>
#include<mutex>
#include<condition_variable>
using namespace std;
/*------------------------------------------------------------------------------
               Thread
1. Threads are lightweight processes that share the same address space but have their own stack
2. In Windows, threads are managed by the kernel, and their scheduling is preemptive. 
3. The OS uses thread priority and quantum (time slice) to decide which thread to execute.

in c++ we create a thread class , which is take a  argument of callable and parameters.


void print_even(int Num ,int num2)
{

}
thread t1( print_even,Num, num2);

the callable is function poineter , object and lamda.

some importent termlogy related to thread

1. Mutex :- A mutex is a locking mechanism that allows only one thread to access a shared resource at a time. 
When a thread locks a mutex, other threads must wait until the mutex is unlocked.



std::mutex mtx;  // Mutex declaration

// Locking methods
mtx.lock();     // Locks the mutex (blocks if already locked)
mtx.unlock();   // Unlocks the mutex

try_lock(): Attempts to lock the mutex without blocking. Returns immediately. 

// RAII-based locking (preferred method)
std::lock_guard<std::mutex> lock(mtx);  // Automatically locks on construction and unlocks on destruction

lock_guard: Simple RAII wrapper, locks on construction, unlocks on destruction.
unique_lock: More flexible, allows manual locking/unlocking, works with condition variables.

lock_guard: Simple RAII wrapper, locks on construction, unlocks on destruction.
unique_lock: More flexible, allows manual locking/unlocking, works with condition variables.

A race condition occurs when multiple threads access shared data concurrently, and 
the final result depends on the order of execution.











-------------------------------------------------------------------------------*/





#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>

std::mutex mtx;
std::condition_variable cv;
bool printEven = true; // Flag to control the sequence

void printEvenNumbers(int limit) {
    for (int i = 0; i <= limit; i++) {
        std::unique_lock<std::mutex> lock(mtx);
        // Wait until it's time to print even numbers
        cv.wait(lock, [](){ return printEven; });

        if (i % 2 == 0) {
            std::cout << "Even: " << i << std::endl;
        }

        // Toggle the flag to allow the other thread to print
        printEven = false;
        cv.notify_all();
    }
}

void printOddNumbers(int limit) {
    for (int i = 0; i <= limit; i++) {
        std::unique_lock<std::mutex> lock(mtx);
        // Wait until it's time to print odd numbers
        cv.wait(lock, [](){ return !printEven; });

        if (i % 2 != 0) {
            std::cout << "Odd: " << i << std::endl;
        }

        // Toggle the flag to allow the other thread to print
        printEven = true;
        cv.notify_all();
    }
}

int main() {
    int limit = 20;

    // Create two threads to print even and odd numbers
    std::thread evenThread(printEvenNumbers, limit);
    std::thread oddThread(printOddNumbers, limit);

    // Start with printing even numbers
    {
        std::lock_guard<std::mutex> lock(mtx);
        cv.notify_all();
    }

    // Wait for both threads to complete
    evenThread.join();
    oddThread.join();

    return 0;
}


