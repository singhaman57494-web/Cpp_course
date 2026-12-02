//                   pointers to objects and Arrow operator in c++

#include <iostream>
using namespace std;

class Complex
{
    int real, imaginary;

public:
    void getData()
    {
        cout << "The real part is : " << real << endl;
        cout << "The imaginary part is : " << imaginary << endl;
    }

    void setData(int a, int b)
    {
        real = a;
        imaginary = b;
    }
};

int main()
{
//     Complex c1;
//     Complex *ptr = &c1;

    Complex *ptr1 = new Complex; //   new operator
    // (*ptr).setData(1, 54);      is exactly same as

    ptr1->setData(1, 54);  
    (*ptr1).getData();


    //Array of objects
    Complex *ptr2 = new Complex[4]; 
    
    ptr2->setData(1, 4);  // Arrow operator
    ptr2->getData();

    return 0;
}