#include<iostream>
using namespace std;
/* ------------------------------Weak pointer --------------------------------------

1 Weak_ptr is container for a raw pointer.
2. it is created as a copy of a shared_ptr.
3. the existence or destruction of weak_ptr copies of a shared_ptr have no effect on 
    on the shared_ptr ort its other copies.
4. After all copies of a shared_ptr have been destroyed,
all weak_ptr copies become empty.
5. weak_ptr does not participate in reference count.   

----------------------------------------------------------------------------------*/
struct node
{ 
  // shared_ptr<node>next  ---> uncommnet this line and  make a cyclic 
  weak_ptr<node>next;  //--> remove cyclic in for shared_ptr 
  ~ node()
  {
    cout<<"node destory"<<endl;
  }

};
int main()
{

auto n1= make_shared<node>();
auto n2= make_shared<node>();
 n1->next = n2;
 n2->next= n1;

shared_ptr<int>p1(new int(10));
weak_ptr<int>p2 =p1;

cout<<*(p1.get()) <<"---" << *(p2.lock())<<endl;
  p2.reset();
  cout<<p1.use_count()<<" -->"<< p2.use_count();

}