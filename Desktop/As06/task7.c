#include <stdio.h>

#define N 5

void copy_array(const int source[], int destination[], int size);

int main()
{
    const int src[N] = {5, 2, 4, 1, 9};
    int dst[N];
    int i;

    copy_array(src, dst, N);

    /* print the new array to check */
    for (i = 0; i < N; i++)
        printf("%d ", dst[i]);

    printf("\n");

    return 0;
}

// You fill in here
void copy_array(const int source[], int destination[], int size)
{
    int i;

    for (i = 0; i < size; i++)
    {
        *(destination + i) = *(source + i);
    }
}
