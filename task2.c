#include <stdio.h>


int main() {
	const int local_const = 10;
	int* ptr = (int*)&local_const;
	*ptr = 20;
	printf("local_const = %d\n", local_const);
	printf("local_const = %d\n", *ptr);
}
