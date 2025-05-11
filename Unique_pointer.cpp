#include<iostream>
#include<memory>
using namespace std;
/* ------------------------Theory---------------

1. unique pointer is a container for a raw pointer.
2. it is explicitly prevents copying of its containted pointer, but move() function can be used to transfer ownership of the
   contained pointer to another unique_ptr.
 3. No Support of copy constructor and copy assignment operator.
 



/------------------------------------------------ */
int main()
{
    //Allocate the memory   using paramterized constructor
    unique_ptr<int>p(new int(10));
    cout<<*p<<endl;

    p.reset();  // Releases the owned pointer and sets ptr to nullptr
    if(p)
     cout<<" P is not reset\n";
     else
     cout<<" P is reset\n";

     p.reset(new int(30));  // Releases the old pointer (if any) and now ptr owns rawPtr
     cout<<*p<<endl;

    unique_ptr<int>p1;
    p1.reset(new int(20));
    cout<<*p1<<endl;

     // allocate the memory using make unique 
     unique_ptr<int> ptr = make_unique<int>(80);
    cout<<*ptr<<endl;

    // move operation (Transver Ownership )
    
    p1= std::move(ptr);
     cout<<"after move = " << *p1<<endl;

}