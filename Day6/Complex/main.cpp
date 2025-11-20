#include <iostream>


//Lab Assignments
//class Complex
//{
//real,img
//setters&getters
//print
//Add MEMBER
//};
//Add Standalone

///real img  print
///3     4   3+4i
///3    -4   3-4i
///3     1   3+i
///3    -1   3-i
///0     1   i
///0    -1   -i
///0     0   0
///1     0   1

using namespace std;

class Complex
{
    private:
        double real;
        double img;

    public:
        void SetReal(double _real)
        {
            real = _real;
        }

        double GetReal() const
        {
            return real;
        }

        void SetImg(double _img)
        {
            img = _img;
        }
        double GetImg() const
        {
            return img;
        }

        void print()
        {
            ///3     4   3+4i
            ///3    -4   3-4i
            ///3     1   3+i
            ///3    -1   3-i
            ///0     1   i
            ///0    -1   -i
            ///0     0   0
            ///1     0   1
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

};


Complex AddComplex(const Complex& left,const Complex& right)
{
    Complex result;
    double r = left.GetReal() + right.GetReal();
    double i = left.GetImg() + right.GetImg();
    return result;
    result.SetReal(r);
    result.SetImg(i);
    return result;
}



int main()
{
    Complex C1;
    Complex C2;
    Complex C3;
    double temp;

    cout<<"Enter the real number for first complex: ";
    cin>>temp;
    C1.SetReal(temp);

    cout<<"Enter the Img number for first complex : ";
    cin>>temp;
    C1.SetImg(temp);

    cout<<"---------------\n";

    cout<<"Enter the real number for socend complex: ";
    cin>>temp;
    C2.SetReal(temp);

    cout<<"Enter the Img number for socend complex : ";
    cin>>temp;
    C2.SetImg(temp);


    cout<<"\n";
    C3 = C1.Add(C2);
    cout<<"the summation of member fun is : ";
    C3.print();
    cout<<"-------------------------\n";
    C3 = AddComplex(C1 , C2);
    cout<<"the summation of Standalone fun is : ";
    C3.print();



    return 0;
}
