#include <stdio.h>
#include <stdarg.h>

int max(int count, ...);

int main()
{
    int firstMax = max(5, 30, 1, 29, 5, 19);
    printf("Max age is: %d.\n", firstMax); // 30

    int secondMax = max(3, 12, 12, 11);
    printf("Max age is: %d.\n", secondMax); // 12

    return 0;
}

// You fill in here
int max(int count, ...)
{
    va_list args;
    int i;
    int age;
    int biggest;

    va_start(args, count);

    biggest = va_arg(args, int);

    for (i = 1; i < count; i++)
    {
        age = va_arg(args, int);

        if (age > biggest)
            biggest = age;
    }

    va_end(args);

    return biggest;
}
