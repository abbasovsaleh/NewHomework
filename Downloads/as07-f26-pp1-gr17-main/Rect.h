
#ifndef RECT_H
#define RECT_H

#include <stdbool.h>
#include "Point.h"

typedef struct
{
    Point lowerLeft;
    Point upperRight;
} Rect;

void rectSet(Rect *r, Point p1, Point p2);

double rectArea(Rect r);

bool rectContainsPoint(Rect r, Point p);

void resizeRect(Rect *r, int n);

bool rectContainsRect(Rect r1, Rect r2);

#endif
