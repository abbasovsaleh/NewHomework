
#include "Rect.h"

void rectSet(Rect *r, Point p1, Point p2)
{
    r->lowerLeft = p1;
    r->upperRight = p2;
}

double rectArea(Rect r)
{
    double width;
    double height;

    width = r.upperRight.x - r.lowerLeft.x;
    height = r.upperRight.y - r.lowerLeft.y;

    return width * height;
}

bool rectContainsPoint(Rect r, Point p)
{
    if (p.x >= r.lowerLeft.x &&
        p.x <= r.upperRight.x &&
        p.y >= r.lowerLeft.y &&
        p.y <= r.upperRight.y)
    {
        return true;
    }

    return false;
}

void resizeRect(Rect *r, int n)
{
    double width;
    double height;

    width = r->upperRight.x - r->lowerLeft.x;
    height = r->upperRight.y - r->lowerLeft.y;

    r->upperRight.x = r->lowerLeft.x + width * n;
    r->upperRight.y = r->lowerLeft.y + height * n;
}

bool rectContainsRect(Rect r1, Rect r2)
{
    if (rectContainsPoint(r2, r1.lowerLeft) &&
        rectContainsPoint(r2, r1.upperRight))
    {
        return true;
    }

    return false;
}
