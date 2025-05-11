#include<iostream>
#include<vector>

using namespace std;

template<typename T>
void PrintContainer(const vector<T>&V)
{

    // for(const auto& val:V)
    // {
    //     cout<<val <<" ";
    // }
    // cout<<"\n";
    
    //  for(auto it = V.begin();it!=V.end();it++)
    // {
    //     cout<<*it<<" ";
    // }
    //   cout<<"\n";
    
     for(int i=0;i<V.size();i++)
    {
        cout<<V[i]<<" ";
    }
      cout<<"\n";
    
}

template<typename T>
void printReverseContainer(const vector<T>&v)
{
    for(auto it = v.rbegin();it!=v.rend();it++)
    {
        cout<<*it<<" ";
    }
    cout<<endl;
}
int main()
{
 //---------------------------------------------------------------//
    // Way of initilization of vector
    vector<int>v1 = {1,2,3,4};
    vector<int>v2(3,10); // size is 3 and every element value is 10.

//-------------------------    size() and capacity()  --------------------------------------//
    cout<<v1.size()<<endl;  // Print number of element present inside the vector
    cout<<v1.size()<<endl; 

     cout<<v1.capacity()<<endl;  // print number of element vector can hold before needing to allocate more memory
     cout<<v2.capacity()<<endl; 
 //-----------------------------   resize()   ----------------------------------// 
     
    v1.resize(5);//  ----> it is increase/ decrease size vector .if we increase the size then fill  new element value with 0 or provide value in the argument.
    PrintContainer(v1);   //1 2 3 4 0
    
    v2.resize(5,4);  
    PrintContainer(v2);        //   10 10 10 4 4  
    printReverseContainer(v2);
//------------------------- shrink_to_fit   --------------------------------------//
     
    cout<< v1.capacity()<<endl;  // capacity of v1 is 8
    v1.shrink_to_fit();         //  that requests the vector to reduce its capacity to fit its size
    cout<< v1.capacity()<<endl;  // capacity of v1 is 5

    //1. It does not guarantee that the capacity will exactly match the size
    //2. May involve memory reallocation, which can be computationally expensive.


//----------------------- reserve  ----------------------------------------//
    
    //  reserve() is a powerful tool for optimizing vector performance by reducing
    // the number of memory reallocations during insertion.
 
    vector<int>v3;
    v3.reserve(10); // Allocate memory block For the 10 interger  (menas if int size is 4 byte then allocate 40 byte )
    cout<<v3.capacity()<<endl;  // 10 
    cout<<v3.size()<<endl;

// Imp.
//------------------------  erase---------------------------------------//
/*
1.Time compilexity -- O(n).{ at end of vector it is O(1)}
Reason:- 
When deleting from the middle of the vector
Elements after the deletion point must be shifted
Linear time complexity proportional to number of elements moved

2. input--> (i)it nput as iterators representing the start and end positions 
            where you want to delete elements from a vector

*/
cout<< "Before the erase capacity =  "<< v1.capacity()<<endl;
v1.erase(v1.begin()); // remove frist element of the v1
cout<< "After the erase capacity =  "<< v1.capacity()<<endl;
PrintContainer(v1); // 2 3 4 0

//Remove range of element
cout<< "Before the range erase capacity =  "<< v2.capacity()<<endl;
v2.erase(v2.begin(), v2.begin()+3);//   10 10 10 4 4  
cout<< "Before the range erase capacity =  "<< v2.capacity()<<endl;
PrintContainer(v2); // 4 4
//----------------------Conditional Remove -----------------------------------------//

vector<int> vec = {1, 2, 3, 4, 5, 6};

    // Remove all even numbers
    vec.erase(std::remove_if(vec.begin(), vec.end(), [](int num) {
        return num % 2 == 0;
    }), vec.end());

    PrintContainer(vec); //1 3 5 


//------------------ insert the element ----------------
/*
 1. Vecotor.push_back( val); Add the value at the end of the vector.  
 time complexity:- O(1) 
 2. Vecotor.inster(postion, val)   Add the value at the provided positon 
  time complexity:- O(n)  (not at the end)
3. Vecotor.emplace_back(args...);  
 add a new element to the end of the vector
  it is  avoid unnecessary copies or moves . 
4 Vecotor.emplace_back(positon ,val );
same like insert but not create unnecessary copy and moves.
create in place object create at time of insertation.


In Place object->>


Eg:-
vector<pair<int,int>>v;
v.push_back({1,2});
v.emplace_back(1,2); // create object in palce object

*/

std::vector<int> vec1;
vec1.push_back(10);       // Uses copy/move constructor
vec1.emplace_back(20);    // Constructs 20 in-place (no copying/moving)
vec1.insert(vec1.begin(), 30);
PrintContainer(vec1);// 30 10 20
vec1.emplace(vec1.begin()+2,4);
PrintContainer(vec1);// 30 10 4 20 
//-------------------------------------------------//
// Some Imp other function
// vector.pop_back() ---> remove the element at the end of vector 
cout<< "Before the pop back capacity =  "<< vec1.capacity()<<endl;
 vec1.pop_back();
 cout<< "Afetr the pop back capacity =  "<< vec1.capacity()<<endl;
 PrintContainer(vec1); // 30 10 4
//-------------------------------------------------//
// vector.front() --> gives start index element of vector 
cout<< vec1.front()<<endl;  //  30  (use this fuction before check vector is not empty otherwise it gives segementation fault)

vector<int>vec2;
//cout<< vec2.front()<<endl;  //  gives segementation fault
if(!vec2.empty())  // check vector is  empty or not 
cout<< vec2.front()<<endl;  
//-------------------------------------------------//
// vector.back()  ----> gives the end of the element
cout<< vec1.back()<<endl;  //4
if(!vec2.empty())
cout<< vec2.back()<<endl;  //(use this fuction before check vector is not empty otherwise it gives segementation fault)
//-------------------------------------------------//

// vector.at(index) // gives the at provided index
cout<< vec1.at(2)<<endl; // 4 
if(vec1.size()>5)
cout<< vec1.at(5)<<endl; //  before passing the index check it is less than size of vector otherwise it gives segementation fault. 


//-------------------------------------------------//

// vector.clear() //
vec1.clear(); // remove all element of the vector but 
cout<<"After the clear function size = "<<vec1.size()<< "  capacity = " << vec1.capacity()<<endl;
}

/* -----------------------------------------    Theory      ------------------------------------------
1. erase(), pop_back(), and clear() modify the size of the vector but do not affect its capacity. 
Reason:- The reason erase(), pop_back(), and clear() do not affect capacity is to avoid frequent reallocations. 
Reallocation can be expensive, and vectors typically over-allocate memory to reduce the number of reallocations needed when elements are added. 
This is a tradeoff for performance.

2.If you want to release unused memory and shrink the vector's capacity, you can call shrink_to_fit(), 
   but it’s not guaranteed to actually reduce the capacity.
  

  Drawbackes of vector:- 
  1. Reallocation Overhead:- when you call push_back many times then it is allocate new memory block, copy existance element and delete copy of the data.
  2. Slow Insertions or Deletions in the Middle
  3. Memory Reallocation May Cause Fragmentation:- The memory reallocation process means that
   the vector might need to move elements around in memory, which could lead to fragmentation, especially if you're repeatedly adding and 
   removing a lot of elements.This could be a problem in systems with limited memory or specific memory layout requirements.




 --------------------------------------------------------------------------------------------------*/
