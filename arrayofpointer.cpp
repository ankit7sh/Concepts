#include<iostream>
#include <climits>
using namespace std;


// array of pointer 
//  three arrays which has differnt size 
// now task is make a function which take two pointer  and size of arrays , retrun max element in the array
// 
int Heighestmark(int **a, int arr[], int classes)
{   int m =INT_MIN;
    for(int i=0;i<classes;i++)
    {
        for(int j=0;j<arr[i];j++)
        {

            m = max(m,a[i][j]);

        }

    }
return m;

}
int main()
{
    int *p[3];
        int a[]={1,2,3,4,5};
        int b[]= {34,56,66,55,5,67,34,233};
        int c[]= {987,21};
        p[0]=a;
        p[1]=b;
        p[2]=c;
        int size[]= {5,8,2}; 
        cout<<Heighestmark(p,size,3);

}