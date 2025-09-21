#include <stdio.h>

const int global_const = 10;

int main() {
	int* ptr = (int*)&global_const;
	*ptr = 20;
	printf("global_const = %d", global_const); 
}
