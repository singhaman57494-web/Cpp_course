//                        simple calculator

#include <iostream>
using namespace std;

class simpleCalculator
{
    int a;
    int b;

public:
    void utility()
    {
        cout << "enter first number : " << endl;
        cin >> a;
        cout << "enter second number : " << endl;
        cin >> b;
    }
    void Data();
};

void simpleCalculator::Data()
{

    cout << "the sum of A and b is : " << a + b << endl;

    cout << "the subtraction of A and b is : " << a - b << endl;

    cout << "the multiplication of A and B is : " << a * b << endl;

    if (b == 0)
    {
        cout << "b is null value!";
    }
    else
    {
        cout << "the division of A and b is : " << a / b << endl;
    }
}

int main()
{
    simpleCalculator s;
    s.utility();
    s.Data();

    return 0;
}