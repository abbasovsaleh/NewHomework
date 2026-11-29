
#include <stdio.h>

typedef struct
{
    unsigned char gender : 1;
    unsigned char blood_group : 3;
    unsigned char birth_month : 4;
} Human;

int main(void)
{
    Human h1 = {1, 0, 5};
    Human h2 = {0, 3, 8};
    Human h3 = {1, 6, 12};

    const char *genders[] = {"Female", "Male"};

    const char *bloodGroups[] =
    {
        "A+",
        "A-",
        "B+",
        "B-",
        "AB+",
        "AB-",
        "O+",
        "O-"
    };

    printf("Human 1:\n");
    printf("Gender: %s\n", genders[h1.gender]);
    printf("Blood group: %s\n", bloodGroups[h1.blood_group]);
    printf("Birth month: %u\n", h1.birth_month);

    printf("\nHuman 2:\n");
    printf("Gender: %s\n", genders[h2.gender]);
    printf("Blood group: %s\n", bloodGroups[h2.blood_group]);
    printf("Birth month: %u\n", h2.birth_month);

    printf("\nHuman 3:\n");
    printf("Gender: %s\n", genders[h3.gender]);
    printf("Blood group: %s\n", bloodGroups[h3.blood_group]);
    printf("Birth month: %u\n", h3.birth_month);

    printf("\nSize of Human: %zu byte\n", sizeof(Human));

    return 0;
}
