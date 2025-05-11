#include<iostream>
using namespace std;



typedef vector<vector<int>>Matrix;

void printMatrix(Matrix a)
{

     for(int i =0;i<a.size();i++)
    {
        for(int j=0;j<a.size();j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

}
void calcuteTranspose( Matrix &a)
{
    
    for(int i =0;i<a.size();i++)
    {
        for(int j=i+1;j<a.size();j++)
        {
            swap(a[i][j], a[j][i]);
        }
    }
}

Matrix CalTranpose(Matrix a)
{
    Matrix res(a.size(),vector<int>(a.size()));
    
    for(int i=0;i<a.size();i++)
    {
        for(int j=0;j<a.size();j++)
        {

            res[j][i]=a[i][j];
           
        }
       
    }
    return res;
 

}

Matrix MUl(Matrix a, Matrix b )
{

    
    int N = a.size();
    Matrix res(N,vector<int>(N,0));

        for(int i=0;i<N;i++)
        {
             for(int j=0;j<N;j++)
             {

                 for(int k=0;k<N;k++)
                 {
                    res[i][j]+= a[i][k]*b[k][j];

                 }
             }

        }
        return res;


}

int  DiagonalSum(Matrix a)
{

    int sum=0;

int n =a.size();
    for(int i=0;i<n;i++)
    {
        sum+=a[i][i];
        //i->2  j =0
        sum+=a[i][n-i-1];

    }
    if(n%2!=0)
    {
        sum-=a[n/2][n/2];
    }
    return sum;
    
}
// Search in matrix ,
// all rows in the matix is sorted 

bool IsNumberPresent(Matrix m , int target)
{
    int n= m.size();
    int c= m[0].size();
    int row=0;
    int col= c-1;

    
    while(row<n && col>=0)
    {
            if(m[row][col]==target)
              return true;

              else if(m[row][col]<target)
                row++;
                else
                 --col; 
    }
    return false;

}

// A saddle point is an element that is the minimum element in its row and the maximum element in its column.
int  FindSaddlePoint(Matrix m)
{
    int n = m.size();
    int indx=0;
    int ele =0;
    for(int i=0;i<n;i++)
    {
            ele = m[i][0];
            indx=0;
     
     for(int j=1;j<n;j++)
     {

        if(ele>m[i][j])
        {
            ele = m[i][j];
            indx=j;
        }
     }
     bool isaddle=true;
     for(int k=0;k<n;k++)
     {

        if(ele<m[k][indx])
        {
            isaddle=false;
            break;
        }
        

     }
     if(isaddle)
      return ele;


    }

    return -1;
}

// int saddlePoint(const std::vector<std::vector<int>>& matrix) {
//     int m = matrix.size(), n = matrix[0].size();
    
//     for (int i = 0; i < m; ++i) {
//         int minRowValue = matrix[i][0], minIndex = 0;
        
//         // Find the minimum element in the row
//         for (int j = 1; j < n; ++j) {
//             if (matrix[i][j] < minRowValue) {
//                 minRowValue = matrix[i][j];
//                 minIndex = j;
//             }
//         }
        
//         // Check if the minimum element is the largest in its column
//         bool isSaddle = true;
//         for (int k = 0; k < m; ++k) {
//             if (matrix[k][minIndex] > minRowValue) {
//                 isSaddle = false;
//                 break;
//             }
//         }
        
//         if (isSaddle) return minRowValue;
//     }
    
//     return -1; // No saddle point
// }


#include <iostream>

void create2DArray(int*** array, int rows, int cols) {
    *array = new int*[rows]; // Allocate memory for row pointers
    for (int i = 0; i < rows; ++i) {
        (*array)[i] = new int[cols]; // Allocate memory for each row
    }
}

void delete2DArray(int** array, int rows) {
    for (int i = 0; i < rows; ++i) {
        delete[] array[i]; // Free memory for each row
    }
    delete[] array; // Free memory for row pointers
}
/*
int main() {
    int** matrix;
    int rows = 3;
    int cols = 4;

    create2DArray(&matrix, rows, cols);

    // Initialize and use the 2D array
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            matrix[i][j] = i * cols + j;
            std::cout << matrix[i][j] << ' ';
        }
        std::cout << std::endl;
    }

    delete2DArray(matrix, rows);
    return 0;
}
*/


#include <iostream>

void create3DArray(int**** array, int x, int y, int z) {
    *array = new int***[x]; // Allocate memory for x layers
    for (int i = 0; i < x; ++i) {
        (*array)[i] = new int**[y]; // Allocate memory for y rows in each layer
        for (int j = 0; j < y; ++j) {
            (*array)[i][j] = new int*[z]; // Allocate memory for z columns in each row
            for (int k = 0; k < z; ++k) {
                (*array)[i][j][k] = new int; // Allocate memory for each integer
            }
        }
    }
}

void delete3DArray(int*** array, int x, int y, int z) {
    for (int i = 0; i < x; ++i) {
        for (int j = 0; j < y; ++j) {
            for (int k = 0; k < z; ++k) {
                delete array[i][j][k]; // Free memory for each integer
            }
            delete[] array[i][j]; // Free memory for each row
        }
        delete[] array[i]; // Free memory for each layer
    }
    delete[] array; // Free memory for layers
}
/*
int main() {
    int x = 2, y = 3, z = 4;
    int*** myArray;

    create3DArray(&myArray, x, y, z);

    // Example of using the 3D array
    myArray[0][0][0] = 1;
    std::cout << myArray[0][0][0] << std::endl;

    delete3DArray(myArray, x, y, z);
    return 0;
}
*/


int  main()
{

        Matrix a ={{1,2},{3,4}};

        Matrix b ={{1,2},{3,4}};
    // for(int i=0;i<2;i++)
    // {
    //     vector<int>v;
    //     for(int j=0;j<2;j++)
    //     {
    //         v.push_back(i+j+1);
    //     }
    //     a.push_back(v);
    // }
// printMatrix(a);

//  calcuteTranspose(a);
// printMatrix(a);
// // revers each row
// for(int i=0;i<a.size();i++)
//     reverse(a[i].begin(), a[i].end());

//     printMatrix(a);
        
//Matrix res = CalTranpose(a);
//Matrix res1= MUl(a,b);
//printMatrix(res1);

  Matrix c ={{1,2,3},{4,5,},{8,8,9}};
  //cout<<DiagonalSum(c)<<endl;

//cout<<IsNumberPresent(c,8)<<endl;
cout<<FindSaddlePoint(c)<<endl;


}