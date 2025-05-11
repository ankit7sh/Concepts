// Preprocessor
/*

1. removeing comments
2. file inclusion
3. Macro expansion

File Inclusion:-
#include<file_nane>  --> (Include file from standard Directory)
#include"file_nane" --> (Include file from Source file Directory)

Marco:- start wiht # 


eg:
#p
# define LIMIT 5  Macro defination
#define Area(1,b)  (1*b) // macro with parameter or function macro

// Macro defination for existing macro
#define VALUE  5
#define  DATA VALUE 

// Multi line macro
#define ELE 1,\
            2,\
            3


//Stringizing  Operator
#define getname(var) #var  // # directive converts its string

// illustrate(##) operate 
// concatenate both inputs
#define fun(a,b) a##b

// condition compilelation



typedef vs Macro
In computer programming, the main difference between a macro and a typedef is that a macro is used for code 
manipulation and a typedef is used to simplify user-defined data types:


*/