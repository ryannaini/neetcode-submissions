#include <iostream>
#include <stdint.h>
#include <inttypes.h>


uint32_t swap_endianess(uint32_t a) {
    // Given that a = 0x12 return 0x21 --> 
    // a = 0001 0010 --> 0010 0001
    
    // Another example 0xA23 -> 0x32A
    // Note each hex number represents a nibble NOT a byte, so you need two hex numbers 
    
    // Question: could we grab each byte and do bit manipulation in a for loop. Now write it without a loop. Yay!
    uint32_t res = (((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | (a & 0xFF0000) | (a >> 24));
    // 0000 0000 0000 0000
    // How do we index bytes? We (a & 0xF,0011 --> 0011) once we have those 4 bits we need to add it to res and move a
    // to the right by 4 bits 
    
    
}

// Inside the Reset Handler slot, the call function call main to run the program
int main() {
    
    uint32_t a = 0xAB12;
    uint32_t b = 0;
    b = swap_endianess(a);
    
    printf("a is: 0x%08" PRIX32 ", b is: 0x%08" PRIX32 "\n", a, b);
}
