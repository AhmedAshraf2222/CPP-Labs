#include <iostream>
using namespace std;

//1-class Complex
//+  ctor()cout,ctor(,)cout,ctor(int)cout ,dest()cout
///in main
////Complex c1,c2,c3
////pass values
////c3=AddComplex(c1,c2); //pass by value
//o/p
//with observe -> NO static variable  with ur eyes
//ctor
//cotr
//des
//des
//des
//# of ctor != # of dest
//Why -> tomorrow


//OBSERVE with ur eyes
//2-class Stack
///int*arr,int size,int tos ,static counter
///ctor() cout
///ctor(size) cout
///dest()  for loop -1 then delete [] arr then cout
///push,pop ,isfull,isempty


///ViewStack(Stack param)
//as standalone and friend fn

//in main write exactly
//Stack s1(10);
//push 4 or 6 times

//ViewStack(s1); //runs successfully
//ViewStack(s1); //fail
//Why? tomorrow isa

//try to print counter


//3-implement shift  queue
//4-implement  circular queue


class Complex
{
    private:
        double real;
        double img;

    public:
        Complex()
        {
            this->real = 7;
            img = 6;
            cout<<"complex ctor called\n";
        }
        Complex(double _real , double _img)
        {
            real = _real;
            img = _img;
            cout<<"complex ctor called\n";
        }
        Complex(int _num)
        {
            real=img=_num;
            cout<<"complex ctor called\n";
        }

        void SetReal(double _real)
        {
            real = _real;
        }

        double GetReal()
        {
            return real;
        }

        void SetImg(double _img)
        {
            img = _img;
        }
        double GetImg()
        {
            return img;
        }

        void print()
        {
            if (real == 0 && img == 0)
                cout << 0 << endl;

            else if (real == 0 && img == 1)
                cout << "i" << endl;

            else if (real == 0 && img == -1)
                cout << "-i" << endl;

            else if (real == 0)
                cout << img << "i" << endl;

            else if (img == 0)
                cout << real << endl;

            else if (img == 1)
                cout << real << "+i" << endl;

            else if (img == -1)
                cout << real << "-i" << endl;

            else if (img > 0)
                cout << real << "+" << img << "i" << endl;

            else
                cout << real << img << "i" << endl;
        }

        Complex Add(const Complex& right)
        {
            Complex result;
            result.real = this->real + right.real;
            result.img = this->img + right.img;
            return result;
        }

        ~Complex()
        {
            cout<<"complex Destr called\n";
        }

};


Complex AddComplex(Complex left,Complex right)
{
    Complex result;
    double r = left.GetReal() + right.GetReal();
    double i = left.GetImg() + right.GetImg();
    result.SetReal(r);
    result.SetImg(i);
    return result;
}



int main()
{
    Complex c1,c2(3),c3(5,6);

    c3 = AddComplex(c1 , c2);
    cout<<"the sum of Standalone fun is : ";
    c3.print();
    return 0;
}
