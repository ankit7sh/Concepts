#include<iostream>
#include<deque>
using namespace std;

/*-----------------     Methods ---------------
1.deque.Push_back(value)     insert the element at the end
2.deque.push_front(value)    insert the element at the begining
3.deque.emplace_back()          insert the element at the end
4.deque.emplace_front()         insert the element at the begining
5.deque.pop_back()              Remove the element at the end
6.deque.pop_front()             Remove the element at the begining
7.deque.size()
8.deque.erase(startiterator, enditerator)    
9.deque.clear()
10.deque.begin()
11.deque.end()
12.deque.rbegin()
13.deque.rend()
14.deque.insert(iterator, value)
15.front
16.back
17 find(startiterator, enditerator,value)                

*/

template<typename T>
void PrintContainer(const deque<T>&V)
{

    // for(const auto& val:V)
    // {
    //     cout<<val <<" ";
    // }
    // cout<<"\n";
    
     for(auto it = V.begin();it!=V.end();it++)
    {
        cout<<*it<<" ";
    }
      cout<<"\n";
       
}

template<typename T>
void printReverseContainer(const deque<T>&v)
{
    for(auto it = v.rbegin();it!=v.rend();it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;
}

int main()
{
    deque<int>l1;
    deque<int>l2= {1,2,3,4};
  PrintContainer(l2);
  printReverseContainer(l2);
  l1.push_back(1);
  l1.push_front(3);
  l1.emplace_back(4);
   l1.emplace_front(4);

   PrintContainer(l1);
   cout<<"random access"F <<l1.at(0)<<endl;
   l1.pop_front();
   l1.pop_back();
    PrintContainer(l1);
   auto it = find(l1.begin(),l1.end(),2);
   if(it!=l1.end())
   {
     cout<< " find value is present in the deque"<<endl;
   }
   else
   {
    cout<<" provide a other value for the finding"<<"\n";
   }
}

/*---------------------------------  theory  ---------------------------------

 1.Implemented by help of Dynamic array so it is allow random access.
 
 Insertions and deletions at either end are generally O(1).
Index-based access is O(1) for array-based implementations but O(n) for linked-list implementations.

-----------------------------------------------------------------------------*/