#include <stdio.h>
#include <stdlib.h>




/* Bu meydan, bu da C */


int main(int argc, char *argv[])
{
    int i, j;

    if (argc < 2)
    {
        printf("You must enter at least one number\n");
        return 1;
    }

    for (i = 1; i < argc; i++)
    {
        for (j = i + 1; j < argc; j++)
        {
            if (atoi(argv[i]) == atoi(argv[j]))
            {
                printf("YES\n");
                return 0;
            }
        }
    }

    printf("NO\n");

    return 0;
}