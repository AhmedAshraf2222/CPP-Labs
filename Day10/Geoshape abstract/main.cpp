#include "graphics.h"
#include <iostream>
using namespace std;


//Lab Assigments:
//[discuss] early vs late binding Base,Derived,Derived2
//1-Geoshape abstract
////SumOFAreasV1()
////SumOFAreasV2()

//2- abajora via picture {shape** sptr}


class Geoshape
{
    protected:
    double dim1;
    double dim2;
    public:
    void SetDim1(double _dim1){dim1=_dim1;}
    double GetDim1(){return dim1;}
    void SetDim2(double _dim2){dim2=_dim2;}
    double GetDim2(){return dim2;}
    Geoshape()
    {
        dim1=dim2=0;
    }
    Geoshape(double _dim1,double _dim2)
    {
        dim1=_dim1;
        dim2=_dim2;
    }
    Geoshape(double _dim)
    {
        dim1=dim2=_dim;
    }
    ~Geoshape(){}

    virtual double Area()=0;
};
class Rect:public Geoshape
{
    public:
    Rect()
    {
    }
    Rect(double _d1,double _d2)
    {
        dim1=_d1;
        dim2=_d2;
    }
    ~Rect(){}
    double Area()
    {
        return dim1*dim2;
    }
};

class Square:public Geoshape
{

    public:
    Square(){}
    Square(double _d):Geoshape(_d)
    {
    }
    ~Square(){}
    double Area()
    {
        return dim1*dim2;
    }
    //
    void SetDim1(double _dim1){dim1=dim2=_dim1;}
    void SetDim2(double _dim2){dim2=dim1=_dim2;}
    //
};
/////
class SquareV2:public Rect
{
    public:
    SquareV2(){}
    SquareV2(double _d):Rect(_d,_d)
    {}
    ~SquareV2(){}
};
/////
class Circle:public Geoshape
{
    public:
    Circle(){}
    Circle(double _radius)
    {
        dim1=dim2=_radius;
    }
    ~Circle(){}
    double Area()
    {
        return 3.14 * dim1 * dim2;
    }
};
/////
class Tri:public Geoshape
{
    public:
    Tri(){}
    Tri(double _base,double _height)
    :Geoshape(_height,_base)
    {}
    ~Tri(){}
    double Area()
    {
        return 0.5 * dim1 * dim2;
    }
};



double SumOFAreasV1(Rect *_rPtr , int _rSize, Square *_sPtr , int _sSize, Circle *_cPtr, int _cSize , Tri *_tPtr, int _tSize)
{
    double sum=0;
    for(int i = 0 ; i < _rSize; i++)
    {
        sum+=_rPtr[i].Area();
    }
    for(int i = 0 ; i < _sSize; i++)
    {
        sum+=_sPtr[i].Area();
    }
    for(int i = 0 ; i < _cSize; i++)
    {
        sum+=_cPtr[i].Area();
    }
    for(int i = 0 ; i < _tSize; i++)
    {
        sum+=_tPtr[i].Area();
    }
    return sum;
}



double SumOFAreasV2(Geoshape** _gPtrArr, int _gSize)
{
    double sum = 0;
    for(int i = 0; i < _gSize ; i++)
    {
        sum+=_gPtrArr[i]->Area();
    }
    return sum;
}



int main()
{
    Rect rarr[3] = {Rect(3,4),Rect(3,6),Rect(1,5)};
    Square sarr[2]={Square(10),Square(10)};
    Tri tarr[2]={Tri(2,10),Tri(2,10)};
    Circle c(10);

    cout<<"Sum V1 :"<<SumOFAreasV1(rarr,3,sarr,2,&c,1,tarr,2);


    Geoshape *gptrarr[8] = {rarr,&rarr[1],&rarr[2],sarr,&sarr[1],tarr,&tarr[1],&c};
    cout<<"\nSum V2 :"<<SumOFAreasV2(gptrarr,8);

}
