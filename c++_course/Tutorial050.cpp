//                    revisiting Pointer: New and Delete Keyboards in c++

#include <iostream>
using namespace std;

int main() 
{
    // Basic Example

    int a = 4;
    int* ptr = &a;

    cout<<"The value of a is : "<<*(ptr)<<endl;

    // New operator

    int* p = new int(40);
    float *pt = new float(40.78);
    cout<<"The value at address p is : "<< *(p)<<endl;
    cout<<"The value at address p is : "<< *(pt)<<endl;

    int *arr = new int[3];
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    cout<<"The value arr[0] is : "<< arr[0]<<endl;
    cout<<"The value arr[1] is : "<< arr[1]<<endl;
    cout<<"The value arr[2] is : "<< arr[2]<<endl;

    // delete operator
    delete arr;
    delete[] arr;
    cout<<"The value arr[0] is : "<< arr[0]<<endl;
    cout<<"The value arr[1] is : "<< arr[1]<<endl;
    cout<<"The value arr[2] is : "<< arr[2]<<endl;

    return 0;
}