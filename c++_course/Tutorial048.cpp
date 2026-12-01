//                                 constructors in derived class in c++

#include <iostream>
using namespace std;

class Base1
{
    int data1;

public:
    Base1(int i)
    {
        data1 = i;
        cout << "Base1 class constructor called!" << endl;
    }
    void printdataBase1(void)
    {
        cout << "The value of data1 is " << data1 << endl;
    }
};

class Base2
{
    int data2;

public:
    Base2(int i)
    {
        data2 = i;
        cout << "Base2 class constructor called!" << endl;
    }
    void printdataBase2(void)
    {
        cout << "The value of data2 is " << data2 << endl;
    }
};

class Derived : public Base1, public Base2
{
    int derived1, derived2;

public:
    Derived(int a, int b, int c, int d) : Base1(a), Base2(b)
    {
        derived1 = c;
        derived2 = d;
        cout << "derived class constructor called!" << endl;
    }
    void printdataDerived(void)
    {
        cout << "The value of Derived1 is " << derived1 << endl;
        cout << "The value of Derived2 is " << derived2 << endl;
    }
};

int main()
{
    Derived der(1, 2, 3, 4);
    der.printdataBase1();
    der.printdataBase2();
    der.printdataDerived();

    return 0;
}

/*
Case 1:
class B: public A{
    //order of execution of constructor -> first A() then B()
};

clase 2:
class A: public B, Public c{
    //order of execution of constructor -> B() then C() and A()
};

case 3:
class A: public B: virtual public c
{
    // order of execution of constructor -> C() then B() and A()
};

*/