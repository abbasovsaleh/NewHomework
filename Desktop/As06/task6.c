#include <stdio.h>

void swap(int *a, int *b);

int main()
{
    int a = 5, b = 7;
	// swap a and b?

    printf("Before swap: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}

// You fill in here
void swap(int *a, int *b)
{
    if (a == b)
        return;

    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
}
