#include <stdio.h>

/*

1D char Array:
A char array decays to a pointer (char*) to its first element when used in most expressions or passed to a function.
2D and Higher-Dimensional Arrays:
A 2D char array decays to a pointer to its first row (char (* variable_name)[columns]).
A 3D char array decays to a pointer to its first 2D slice (char (* variable_name)[rows][columns]).
String Literals:
A string literal (e.g., "hello") is stored in read-only memory and is implicitly a const char*.



char arr[2][2][4] = {
    {"abc", "def"},
    {"ghi", "jkl"}
};

Accessing arr[1][1][2] gives 'l'.
Decay:
arr → char (*)[2][4].
arr[1] → char (*)[4] (layer 1).
arr[1][1] → char* (row 1 of layer 1).


*/

void print_strings(char (*strings)[2], size_t n)
{
    size_t i;
    for (i = 0; i < n; i++)
        puts(strings[i]);
}

int main(void)
{
  char s[2][2]= {"a","b"};
  //  char s[4][20] = {"Example 1", "Example 2", "Example 3", "Example 4"};
    print_strings(s, 4);
    return 0;
}

/*


#include <iostream>
using namespace std;

int main() {
    
    char arr[3][6] = {"categ", "dognv", "batfd"};

    cout<<*arr<<endl;
    char* ptr = (char*)arr;
    cout<<*ptr<<endl;

    std::cout << *(ptr + 7) << std::endl;

    // char arr[2][2][4] = {
    //     {"abc", "def"},
    //     {"ghi", "jkl"}
    // };
    
    // cout << ***(arr) <<endl;
    // cout << ***(arr + 1) <<endl;  // Ou++++tputs "jkl"

    return 0;
}


*/


