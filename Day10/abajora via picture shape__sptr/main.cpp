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

class ShapeColor
{
protected:
    int MyColor;

public:
    ShapeColor()
    {
        MyColor = 0;
    }

    ShapeColor(int _mycolor)
    {
        MyColor = _mycolor;
    }

    void SetColor(int _mycolor)
    {
        MyColor = _mycolor;
    }

    int GetColor()
    {
        return MyColor;
    }

    ~ShapeColor() {}

    virtual void Draw()=0;
};

class MyLine : public ShapeColor
{
private:
    Point start, end;

public:
    MyLine() {}

    MyLine(int x1, int y1, int x2, int y2, int _color)
        : start(x1, y1), end(x2, y2), ShapeColor(_color) {}

    MyLine(const MyLine& old)
        : start(old.start), end(old.end), ShapeColor(old.MyColor) {}

    void Draw()
    {
        setcolor(MyColor);
        line(start.GetX(), start.GetY(), end.GetX(), end.GetY());
    }
};

class Rect : public ShapeColor
{
private:
    Point ul, lr;

public:
    Rect() {}

    Rect(int x1, int y1, int x2, int y2, int _color)
        : ul(x1, y1), lr(x2, y2), ShapeColor(_color) {}

    void Draw()
    {
        setcolor(MyColor);
        rectangle(ul.GetX(), ul.GetY(), lr.GetX(), lr.GetY());
    }
};

class MyCircle : public ShapeColor
{
private:
    Point center;
    int radius;

public:
    MyCircle()
    {
        radius = 0;
    }

    MyCircle(int x, int y, int r, int color)
        : center(x, y), radius(r), ShapeColor(color) {}

    void Draw()
    {
        setcolor(MyColor);
        circle(center.GetX(), center.GetY(), radius);
    }
};

class MyTri : public ShapeColor
{
private:
    Point p1, p2, p3;

public:
    MyTri() {}

    MyTri(int x1, int y1, int x2, int y2, int x3, int y3, int color)
        : p1(x1, y1), p2(x2, y2), p3(x3, y3), ShapeColor(color) {}

    void Draw()
    {
        setcolor(MyColor);
        line(p1.GetX(), p1.GetY(), p2.GetX(), p2.GetY());
        line(p2.GetX(), p2.GetY(), p3.GetX(), p3.GetY());
        line(p3.GetX(), p3.GetY(), p1.GetX(), p1.GetY());
    }
};

class Picture
{
private:
    ShapeColor** sPtr;
    int sSize;

public:
    Picture()
    {
        sPtr = NULL;
        sSize = 0;
    }

    void SetShapes(ShapeColor** _sPtr, int _sSize)
    {
        sPtr = _sPtr;
        sSize = _sSize;
    }

    void Execute()
    {
        for (int i = 0; i < sSize; i++)
            sPtr[i]->Draw();
    }
};

int main()
{
    initgraph();

    MyLine larr[4] = {
        MyLine(325, 100, 300, 250, 4),
        MyLine(375, 100, 400, 250, 4),
        MyLine(350, 300, 350, 350, 4),
        MyLine(360, 300, 360, 350, 4)
    };

    Rect rarr= {
        Rect(250, 350, 450, 415, 4)
    };

    MyCircle carr[2] = {
        MyCircle(350, 100, 50, 4),
        MyCircle(350, 250, 100, 4)
    };

    MyTri t1 = {
        MyTri(400, 400, 440, 400, 420, 360, 4)
    };

    ShapeColor* sptrarr[8] = {larr,&larr[1],&larr[2],&larr[3]
                              ,&rarr
                              ,carr,&carr[1]
                              ,&t1};
    Picture p1;
    p1.SetShapes(sptrarr, 8);

    p1.Execute();

    p1.SetShapes(NULL, 0);

    return 0;
}
