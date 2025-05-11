#include<iostream>
using namespace std;

/*
https://chatgpt.com/share/675a9fd7-fc90-800c-b46f-2f36ec8e5d99
int main()
{

Problem 1There's a memory leak in this code. 
 Can you identify it and suggest the fix?
int **arr;
arr = (int**)malloc(5 * sizeof(int *));
for (int i = 0; i < 5; i++)
 {
    arr[i] = (int*)malloc(4 * sizeof(int));

}
free(arr);   // Memory leak because individual rows (arr[i]) are not freed.
*/


/*
Problem 2:
why?
This code is supposed to print the fields of the struct. However, it doesn't print the correct value for val. Can you identify
*/
/*
struct Data {
    int id;
    double value;
    int a;
};
 
int main()
{

    
    struct Data d = {1, 3.14, 3};
    cout<<sizeof(d)<<endl;

    void *ptr = &d;
    int id = *((int *)ptr);
   //int a= *((int *)((char*)ptr + sizeof(int)));
    double val = *((double *)((char*)ptr + sizeof(double)));
   int a=  *(int *)((char*)ptr+sizeof(int)+sizeof(double)+sizeof(int));

      printf("%d %.2lf %d\n", id, val,a);
}
*/

/*
Problem 3:
This code attempts to access a freed pointer. 
Explain the issue and provide a solution.

int main()
{
    int *ptr = new int;
    *ptr = 42;
    delete ptr;  // ptr is dangling pointer , means address is present ,pointing memroy is freed.
    // if we try to dereference it , then it gives garbage value.
    // solution ptr =nullptr;
    // printf("%d\n",*ptr);  // segementtaion fault
    printf("%d\n",*ptr);
}
*/

/*
Problem 4:
The code is supposed to update the value of x, but it doesn’t. 
Can you explain why?
*/
/*
void updateValue(int *ptr) 
{
    ptr = (int *)malloc(sizeof(int));  //ptr passed by the value and  allocate new memory for ptr so ptr point new memeory address.
    *ptr = 100;
}
int main() 
{
int x = 10;
updateValue(&x);
printf("%d\n", x);
return 0;
}
*/


/*

Problem 5:
The code will cause a runtime error. Identify the issue and provide the fix.
*/
/*
void add(int a, int b) 
{

 printf("%d\n", a + b); 

}
void subtract(int a, int b)
{ 
    printf("%d\n", a - b); 
}
int main()
{
    void (*funcPtr)(int, int);
    funcPtr = add;
    funcPtr(5, 3);
    funcPtr = subtract;
    funcPtr(5,3);
    return 0;
}
*/
/*
Problem 6:
What will be the output of this code? Why does *ptr print an unexpected value after the loop?
*/
/*
int main ()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr = arr;
    for(int i = 0; i < 5; i++) 
    {
        printf("%d ",*ptr++);     // pointer points to unknowm memory addrees so it is undefined behavior
    }
    printf("\n%d\n",*ptr);
}
*/

/*
Problem 7:
This code attempts to print an integer by casting a string. What will it print and why?
*/
/*
int main()
{
    char str[] = "1234";
    int *numPtr = (int *)str;  // 0x31 0x32 0x33 0x34
    printf("%d\n",*numPtr);   // undefined behabiour but undestand it base on the memory layout 
}
*/
/*
Problem 8:
This code attempts to modify a constant value. What is wrong with it, and how can it be fixed?
*/
/*
int main()
{
const int val = 100;
 int *ptr = (int *)&val;// it is allowed in c 
*ptr = 200;
printf("%d\n", val);//Trying to modify a const value through a non-const pointer leads to undefined behavior. A const int should be accessed
                    //through a const int * to prevent modification.
}
*/

/*
Problem 9:
1. What is the value of x after calling modifyPointer(p)?
2. What does modifyDoublePointer(&p) do to the original pointer p?
3. What happens if free(p) is called at the end of main()?

*/
/*

#include <stdio.h>
void modifyPointer(int *ptr) 
{
    *ptr = 20;
}
void modifyDoublePointer(int **ptr)
 {
    *ptr = (int *)malloc(sizeof(int));
    **ptr = 30;
}
int main()
 {
    int x = 10;
    int *p = &x;
    modifyPointer(p);
    printf("After modifyPointer: %d\n", x);
    modifyDoublePointer(&p);
    printf("After modifyDoublePointer: %d\n",*p);
return 0;
}
*/


//Problem 10:
/*1. What is the value printed by **pp?
2. How does (*ptr)++ affect the pointer p?
3. What will *pp point to after incrementValues() is called?\

*/
/*
#include <stdio.h>
void incrementValues(int **ptr)
 {
    **ptr += 1;
    (*ptr)++;
}
int main() {
int arr[] = {10, 20, 30};
int *p = arr;
int **pp = &p;
incrementValues(pp);
printf("Value: %d\n",**pp);
printf("Address: %p\n", (void *)*pp);
return 0;
}
*/
//
//Problem 11:

#include <stdio.h>
#include <stdlib.h>
void modify(int *ptr) {
*ptr = 42;
}
void confusingFunction(int **ptr) 
{
    *ptr = (int *)malloc(sizeof(int));
    **ptr = 99;
    ptr++;
}

/*
int main() {
int val = 7;
int *p = &val;
int **pp = &p;
modify(p);
printf("After modify: %d\n",*p);
confusingFunction(pp);
printf("After confusingFunction: %d\n",*p);
free(p);
return 0;
}

void update(int** dp) {
    static int x = 5;
    *dp = &x;
}

int main() {
    int a = 10;
    int* p = &a;
    update(&p);
    std::cout << *p << std::endl;
    return 0;
}

*/

/*

void modifyDoublePointer(int**& ref) {
    static int temp = 77;
    *ref = &temp; // Modify what the double pointer points to
}

int main() {
    int val = 10;
    int* p = &val;
    int** dp = &p;
    modifyDoublePointer(dp);  // Pass the double pointer by reference
    std::cout << **dp << std::endl; // Output: 77
    return 0;
}



*/
/*

void modify(int*& ref) {
    int b = 15;
    ref = &b; // Dangling pointer!
}

int main() {
    int a = 20;
    int* p = &a;
    modify(p);
    std::cout << *p << std::endl; // Undefined Behavior
    return 0;
}
*/
/*


void modifyPointer(int*& ref) {
    static int temp = 100;
    ref = &temp; // Modify the pointer itself
}

int main() {
    int val = 10;
    int* p = &val;
    modifyPointer(p);      // Pass the pointer by reference
    std::cout << *p << std::endl; // Output: 100
    return 0;
}


*/

/*

int x = 5, y = 10;
int* p = &x;
int*& r = p;
r = &y;  // Changes `p` to point to `y`
*r = 20; // Modifies value at `y`
std::cout << x << " " << y << std::endl;  // Output: 5 20

*/

/*
int& allocate() {
    static int* ptr = new int(10);  // Allocated only once
    return *ptr;  // Returns reference to the allocated value
}

int main() {
    int& ref = allocate();  // First call
    std::cout << ref << std::endl;  // Outputs 10
    ref = 20;  // Modifies the value at the allocated memory
    std::cout << allocate() << std::endl;  // Outputs 20  // 
}


*/