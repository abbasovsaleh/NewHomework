
#include <stdio.h>
#include "Point.h"
#include "Rect.h"

int main(void)
{
    Point p1 = {1.0, 2.0};
    Point p2 = {4.0, 6.0};
    Point p3;

    Rect r1;
    Rect r2;

    printf("Point 1: ");
    POINTshow(p1);

    printf("Point 2: ");
    POINTshow(p2);

    printf("\nPoint distance: %f\n", POINTdist(p1, p2));

    POINTset(&p3, 5.0, 5.0);

    printf("Point 3 after POINTset: ");
    POINTshow(p3);

    if (POINTeq(p1, p2))
    {
        printf("Points are equal.\n");
    }
    else
    {
        printf("Points are not equal.\n");
    }

    printf("\n");

    rectSet(&r1, p1, p2);

    printf("Rectangle area: %f\n", rectArea(r1));

    if (rectContainsPoint(r1, p3))
    {
        printf("Rectangle contains point 3.\n");
    }
    else
    {
        printf("Rectangle does not contain point 3.\n");
    }

    rectSet(&r2, p1, p2);

    resizeRect(&r2, 2);

    printf("Area after resizing: %f\n", rectArea(r2));

    if (rectContainsRect(r1, r2))
    {
        printf("Rectangle 1 is inside rectangle 2.\n");
    }
    else
    {
        printf("Rectangle 1 is not inside rectangle 2.\n");
    }

    printf("\n");

    printFarthestPair();

    return 0;
}
