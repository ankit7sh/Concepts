#include<iostream>
#include<list>
using namespace std;

/*-----------------     Methods ---------------
1.list.Push_back(value)   insert the element at the end
2.list.push_front(value)  insert the element at the begining
3.list.emplace_back()          insert the element at the end
4.list.emplace_front()         insert the element at the begining
5.list.pop_back()              Remove the element at the end
6.list.pop_front()             Remove the element at the begining
7.list.size()
8.list.erase(startiterator, enditerator)    
9.list.clear()
10.list.begin()
11.list.end()
12.list.rbegin()
13.list.rend()
14.list.insert(iterator, value)
15.front
16.back
17 find(startiterator, enditerator,value)                

*/

template<typename T>
void PrintContainer(const list<T>&V)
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
void printReverseContainer(const list<T>&v)
{
    for(auto it = v.rbegin();it!=v.rend();it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;
}

int main()
{
    list<int>l1;
    list<int>l2= {1,2,3,4};
  PrintContainer(l2);
  printReverseContainer(l2);
  l1.push_back(1);
  l1.push_front(3);
  l1.emplace_back(4);
   l1.emplace_front(4);

   PrintContainer(l1);
   l1.pop_front();
   l1.pop_back();
    PrintContainer(l1);
   auto it = find(l1.begin(),l1.end(),2);
   if(it!=l1.end())
   {
     cout<< " find value is present in the list"<<endl;
   }
   else
   {
    cout<<" provide a other value for the finding"<<"\n";
   }
}

/*---------------------------------  theory  ---------------------------------

 1. it is a sequential container. 
 2.it is internally implemented by doubuly linklist.
 Time complexcity:-
 Insertion/Deletion-> Efficient at any position (O(1) if iterator is known)
 find --> O(n)
Access Speed -->Sequential access (O(n))

3. Cache Performance-> Poor (non-contiguous memory) 

-----------------------------------------------------------------------------*/
