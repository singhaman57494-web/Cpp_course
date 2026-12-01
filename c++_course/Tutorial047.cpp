//                                              solution to exercise on cpp inheritance

/*
create 2 classes :
1. simple calculator - takes input of two number using a utility function and performs
+, -, *, / and displays the results using another function.

2. scientific calculator- takes input of two number using a utility function and
performs any for scientific operation of your choice and displays the results
using another function.

create another class hybridcalculator and inherit it using these two classes:
q1. what type of inheritance are you using. -->multiple inheritance
q2. which mode of inheritance areyou using. --> public simpleCalculator, public scientificCalculator
q3. create an object of hybridcalculator and display results of simple and
    scientific calculator.                 --> 
q4. how is code reausability implemented.  -->

*/

#include <iostream>
#include <cmath>
using namespace std;

class simpleCalculator
{
    int a, b;

public:
    void getdataSimple()
    {
        cout << "Enter The value of A" << endl;
        cin >> a;
        cout << "Enter The value of B" << endl;
        cin >> b;
    }

    void performOperationsSimple()
    {
        cout << "The value of a + b is :" << a + b << endl;
        cout << "The value of a - b is :" << a - b << endl;
        cout << "The value of a * b is :" << a * b << endl;
        cout << "The value of a / b is :" << a / b << endl;
    }
};

class scientificCalculator
{
    int a, b;

public:
    void getdatascientific()
    {
        cout << "Enter The value of A" << endl;
        cin >> a;
        cout << "Enter The value of B" << endl;
        cin >> b;
    }

    void performOperationsscientific()
    {
        cout << "The value of cos(a) is :" << cos(a) << endl;
        cout << "The value of sin(a) is :" << sin(a) << endl;
        cout << "The value of exp(a) is :" << exp(a) << endl;
        cout << "The value of tan(a) is :" << tan(a) << endl;
    }
};

class HybridCalculator : public simpleCalculator, public scientificCalculator
{
};

int main()
{
    // simple calculator

    simpleCalculator calc;
    calc.getdataSimple();
    calc.performOperationsSimple();

    // scientific calculator

    scientificCalculator cal;
    cal.getdatascientific();
    cal.performOperationsscientific();

    // hybrid calculator

    HybridCalculator calcu;
    calcu.getdatascientific();
    calcu.performOperationsscientific();
    calcu.getdataSimple();
    calcu.performOperationsSimple();

    return 0;
}