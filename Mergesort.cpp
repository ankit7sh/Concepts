#include<iostream>
using namespace std;
/*
//  devide array in the two parts 
//  merge them
/ for merging the array make two temparory arrys , (left to mid) and (mid to right)


*/
void Merge(int arr[], int l,int r, int mid)
{
        int n1= mid-l+1;
        int n2=r-mid;
        int a[n1];
        int b[n2];
        for(int i=0;i<n1;i++)
        {
            a[i]=arr[l+i];
        }
        for(int i=0;i<n2;i++)
        {
            b[i]=arr[mid+i+1];
        }
        int i=0,j=0,k=l;

        while(i<n1 && j<n2)
        {
            if(a[i]<b[j])
            {
                arr[k]=a[i];
                k++;i++;
            }
            else
            {
                arr[k]=b[j];
                k++;j++;
            }

        }
    while(i<n1)
    {
        arr[k]=a[i];
         k++;i++;
    }
    while(j<n2)
    {
          arr[k]=b[j];
          k++;j++;
    }

}

void MergeSort(int arr[],int l,int r)

{
    if(l>=r)
     return;

    int mid =(l+r)/2;
    MergeSort(arr,l,mid);
    MergeSort(arr, mid+1,r);
    Merge(arr,l,r,mid);
}
int main()
{
    int arr[]={4,5,3,1,2};
    MergeSort(arr,0,4);

    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }

}