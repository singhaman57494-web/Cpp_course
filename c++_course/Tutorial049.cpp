//                           Initialization list in constructors in c++

#include <iostream>
using namespace std;

class Test
{
    int a;
    int b;

public:
    Test(int i, int j) : a(i), b(j)
    // Test(int i, int j) : a(i), b(i+j)
    // Test(int i, int j) : a(i), b(2 * j)
    // Test(int i, int j) : a(i), b(a + j)
    // Test(int i, int j) : b(i), a(i + b) -->this will create problem because a initialized first
    {
        
        cout << "Value of a is :"<<a<<endl;
        cout << "Value of b is :"<<b<<endl;
    }
};
int main()
{
    Test t(4, 6);

    return 0;
}

/*
syntax for initialization list in constructor:

constructor (Argument-list) : initialization-secction
{
    assignment + other code;
}

class Test{
    int a;
    int b;
    public:
        Test(int i, int j)  : a(i), b(j){constructor-body}
};
*/