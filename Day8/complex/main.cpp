#include <iostream>

using namespace std;

//lab assignments
//1-Complex
////cpy ctor [useless]
////= operator [useless]
////c1+c2
////c1+10
////c1+=c2
////c1++
////++c1
////c1>c2

//10+c1 [standalone]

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

        Complex(const Complex& old)
        {
            this->real = old.real;
            this->img = old.img;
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


        Complex& operator=(const Complex& right)
        {
            this->real = right.real;
            this->img = right.img;
            return *this;
        }

        Complex operator+(const Complex& right)
        {
          //Complex result;
          //result.real=real+right.real;
          //result.img=img+right.img;
          //return result;
            return Complex(real+right.real, img+right.img);
        }
        Complex operator+(int _num)
        {
          //Complex result;
          //result.real=real+_num;
          //result.img=img;
          //return result;
            return Complex(real+_num, img);
        }
        Complex operator+=(const Complex& right)
        {
            real+=right.real;
            img+=right.img;
            return *this;
        }
        Complex operator++(int)
        {
            Complex result(real,img);
            real++;
            img++;
            return result;
        }
        Complex operator++()
        {
            real++;
            img++;
            return *this;
        }
        int operator>(const Complex& right)
        {
            return real==right.real && img==right.img;
        }


//        ~Complex()
//        {
//            cout<<"complex Destr called\n";
//        }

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

Complex operator+(int _num,Complex right)
{
    Complex result;
    result.SetReal(right.GetReal()+_num);
    result.SetImg(right.GetImg());
    return result;
}


int main()
{
    Complex c1(1,2),c2(3,4),c3;

//    c3 = AddComplex(c1 , c2);
//    cout<<"the sum of Standalone fun is : ";
//    c3.print();
//
//    c3=c1+c2;
//    cout<<"the sum of c1+c2 is : ";
//    c3.print();

//    c3=c1+10;
//    cout<<"the sum of c1+10 is : ";
//    c3.print();
//    c1.print();
//    c2.print();
//    cout<<"the sum of c1+=c2 is : ";
//    c1+=c2;
//    cout<<"the sum of c1+=c2 is : ";
//    c1.print();

//    c1++;
//    cout<<"THE C1++ IS : ";
//    c1.print();
////
//     ++c1;
//     cout<<"the c1++ is : ";
//     c1.print();
////
//    if(c1>c2)
//        cout<<"c1 is greater\n";
//    else
//        cout<<"c2 is greater\n";
////
    c3=10+c1;
    cout<<"the 10+c1 standalone is : ";
    c3.print();

    return 0;
}
