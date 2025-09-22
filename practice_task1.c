#include <stdio.h>

/* 
//pass by value variant
void foo(int target, char c1, char c2, short s) {
    char* ptr_target = &target;
    *(ptr_target + 0) = c1;
    *(ptr_target + 1) = c2;
    short* ptr_target2 = &target;
    *(ptr_target2 + 1) = s;
    printf("%08x", target);


    short* ptr_target1 = &target;
    *(ptr_target1 + 0) = s;
    char* ptr_target2 = &target;
    *(ptr_target2 + 2) = c2;
    *(ptr_target2 + 3) = c1;
    printf("%08x", target);
}
*/

//pass by reference variant
void foo2(int* target, char c1, char c2, short s) { 
    short* ptr_target1 = (short*)target; // casts remove warnings
    *(ptr_target1 + 0) = s;
    char* ptr_target2 = (char*)target;
    *(ptr_target2 + 2) = c2;
    *(ptr_target2 + 3) = c1;
}

int main() {
    //foo(0, 0x12, 0x34, 0x5678);
    int target = 0;
    foo2(&target, 0x12, 0x34, 0x5678);
    printf("%08x", target);
}
