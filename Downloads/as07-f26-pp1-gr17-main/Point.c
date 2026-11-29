
#include <stdio.h>
#include <math.h>
#include "Point.h"

void POINTshow(Point p)
{
    printf("[%f %f]\n", p.x, p.y);
}

void POINTset(Point *p, double x, double y)
{
    p->x = x;
    p->y = y;
}

double POINTdist(Point p1, Point p2)
{
    double dx = p1.x - p2.x;
    double dy = p1.y - p2.y;

    return sqrt(dx * dx + dy * dy);
}

void printFarthestPair(void)
{
    Point points[5];

    int i;
    int j;

    int farthestFirst = 0;
    int farthestSecond = 1;

    double maxDistance;

    for (i = 0; i < 5; i++)
    {
        double x;
        double y;

        printf("Enter point %d (x y): ", i + 1);
        scanf("%lf %lf", &x, &y);

        POINTset(&points[i], x, y);
    }

    maxDistance = POINTdist(points[0], points[1]);

    for (i = 0; i < 5; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            double distance;

            distance = POINTdist(points[i], points[j]);

            if (distance > maxDistance)
            {
                maxDistance = distance;

                farthestFirst = i;
                farthestSecond = j;
            }
        }
    }

    printf("Farthest pair:\n");

    POINTshow(points[farthestFirst]);
    POINTshow(points[farthestSecond]);

    printf("Distance: %f\n", maxDistance);
}

bool POINTeq(Point p1, Point p2)
{
    if (POINTdist(p1, p2) < 0.000001)
    {
        return true;
    }

    return false;
}
