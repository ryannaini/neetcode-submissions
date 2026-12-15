#include <iostream>
#include <stdint.h>
#include <inttypes.h>


int countn_bits(uint32_t a) {
    // Count the number of ones in the answer 
    // say you have 0000 00101 how do you read the two bits 
    int count = 0;
    for (int i = 0; i < 32; i++) {
        count += (a >> i) & 1;
    }
    
    return count;
    
}

int countn_bits_faster(uint32_t a) {
    
    // say you have 0011 & 0001 = 1, then 0010 - 0001 = 1 then you have 2 (1 + 1)
    
    
    a - (a >> 1);
    a = a >> 1;
    
    // How many times do you have to do this? Say you have 0000 0000 0000 0010 0011, you only need do do it until that first one
    int count = 0;
    while (a != 0) {
        // need to check for the lowest bit
        count += a & 1;
        a = a >> 1;
    }
}

// Inside the Reset Handler slot, the call function call main to run the program
int main() {
    
    uint32_t a = 0xAB12;
    
    int res = countn_bits(a);
    printf("a is: 0x%08" PRIX32 ", b is: %d, \n", a, res);
    
    int b = countn_bits_faster(a);
    printf("a is: 0x%08" PRIX32 ", b is: %d", a, b);
}
