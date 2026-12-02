//                                this pointer in c++

#include <iostream>
using namespace std;

class A
{
    int a;
    public:
        void setData(int a)
        {
            this->a = a;
        }
        void getData(void)
        {
            cout<<"the value of a is : "<<a<<endl;
        }
};

int main() 
{
    // This is a keyboard which is a pointer which points to the objects which invokes the member function.
    A a;
    a.setData(4);
    a.getData();

    return 0;
}