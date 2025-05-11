#include<iostream>
using namespace std;


/* -------------------Theory--------------------------

1. shared_ptr is container for a raw pointer.
2. it maintains reference counting ownership of its contained pointer in
   cooperation with all copies of the shared_ptr.
3. An object referenced by the contained raw pointer will be destoryed when and only all 
   copies of the shred_ptr have been destoryed.




----------------------------------------------------*/
// ----- Why we use shared pointer 




//------------------------


int main()
{
    shared_ptr<int>p1(new int(10));
    shared_ptr<int>p2;

    p2=p1; // assigmnet (Shallow copy)

    p2= std::move(p1);// owner transfer menas p1 is nullptr
    cout<<p1.use_count()<<endl; 
    cout<<p2.use_count()<<endl;
    p1.reset();

 cout<<p1.use_count()<<endl;
cout<<p2.use_count()<<endl;
  cout<<p1.get()<<endl;
   cout<<p2.get()<<endl;

   shared_ptr<int>t= make_shared<int>(50);

}