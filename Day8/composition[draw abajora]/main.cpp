#include "graphics.h"
#include <iostream>
using namespace std;

class Point
{
private:
    int x, y;

public:
    Point()
    {
        x = y = 0;
    }

    Point(int _x, int _y)
    {
        x = _x;
        y = _y;
    }

    Point(const Point& old)
    {
        x = old.x;
        y = old.y;
    }

    void SetX(int _x)
    {
        x = _x;
    }

    void SetY(int _y)
    {
        y = _y;
    }

    int GetX()
    {
        return x;
    }

    int GetY()
    {
        return y;
    }
};

class MyLine
{
private:
    Point start, end;
    int myColor;

public:
    MyLine()
    {
        myColor = 0;
    }

    MyLine(int x1, int y1, int x2, int y2, int _color)
        : start(x1, y1), end(x2, y2), myColor(_color) {}

    MyLine(const MyLine& old)
        : start(old.start), end(old.end), myColor(old.myColor) {}

    void Draw()
    {
        setcolor(myColor);
        line(start.GetX(), start.GetY(), end.GetX(), end.GetY());
    }
};

class Rect
{
private:
    Point ul, lr;
    int myColor;

public:
    Rect()
    {
        myColor = 0;
    }

    Rect(int x1, int y1, int x2, int y2, int _color)
        : ul(x1, y1), lr(x2, y2), myColor(_color) {}

    void Draw()
    {
        setcolor(myColor);
        rectangle(ul.GetX(), ul.GetY(), lr.GetX(), lr.GetY());
    }
};

class MyCircle
{
private:
    Point center;
    int radius;
    int myColor;

public:
    MyCircle()
    {
        radius = 0;
        myColor = 0;
    }

    MyCircle(int x, int y, int r, int color)
        : center(x, y), radius(r), myColor(color) {}

    void Draw()
    {
        setcolor(myColor);
        circle(center.GetX(), center.GetY(), radius);
    }
};

class MyTri
{
private:
    Point p1, p2, p3;
    int myColor;

public:
    MyTri()
    {
        myColor = 0;
    }

    MyTri(int x1, int y1, int x2, int y2, int x3, int y3, int color)
        : p1(x1, y1), p2(x2, y2), p3(x3, y3), myColor(color) {}

    void Draw()
    {
        setcolor(myColor);
        line(p1.GetX(), p1.GetY(), p2.GetX(), p2.GetY());
        line(p2.GetX(), p2.GetY(), p3.GetX(), p3.GetY());
        line(p3.GetX(), p3.GetY(), p1.GetX(), p1.GetY());
    }
};

int main()
{
    initgraph();

    MyCircle smallCircle(350, 100, 50, 4);
    smallCircle.Draw();

    MyCircle largeCircle(350, 250, 100, 4);
    largeCircle.Draw();

    MyLine line1(325, 100, 300, 250, 4);
    line1.Draw();

    MyLine line2(375, 100, 400, 250, 4);
    line2.Draw();

    MyLine line3(350, 300, 350, 350, 4);
    line3.Draw();

    MyLine line4(360, 300, 360, 350, 4);
    line4.Draw();

    Rect rectangle(250, 350, 450, 415, 4);
    rectangle.Draw();

    MyTri triangle(400, 400, 440, 400, 420, 360, 4);
    triangle.Draw();

    return 0;
}
