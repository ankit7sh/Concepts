#include<iostream>
using namespace std;

#define GET_BIT(n,p) !!(n&(1<<p))
#define SET_BIT(n,p) ((n)|(1<<p))
#define TOGGLE_BIT(n,p) ((n)^(1<<p))
#define CLEAR_BIT(n,p) (~(n&(1<<p)))
#define RESET_BIT    ((n& =(~(1<<p))))

/// MASK OF I TO J -->((1 << j+1) -  (1 << i))

uintptr_t alignTovalue(uintptr_t address, int alignment) {
    return (address + alignment-1) & ~(alignment-1);
}


int32_t reverseBits(uint32_t num) {
    uint32_t reversed{};
    for (int i = 0; i < 32; i++) {
        reversed <<= 1;            // Shift reversed left by 1 bit to make space.
        reversed |= (num & 1);     // Extract the LSB of num and set it in reversed.
        num >>= 1;                 // Shift num right by 1 to process the next bit.
    }
    return reversed;
}

int count_NO_of_Set_Bits(int n) 
{
    int res =0;
    while(n)
    {
        res += (n&1);
        n= n>>1;


    }
    return res;

}
int main()
{
    int i=21;
    int k =(i>>1);
    cout<<k<<endl;
    cout<<count_NO_of_Set_Bits(16);

}