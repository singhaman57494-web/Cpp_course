//                    Array of objects using pointer in c++

#include <iostream>
using namespace std;

class Shop
{
    int id;
    float price;

public:
    void setData(int a, float b)
    {
        id = a;
        price = b;
    }
    void getData(void)
    {
        cout << "Code of this item is : " << id << endl;
        cout << "Price of this item is : " << price << endl;
    }
};

int main()
{
    int size = 3;
    // int *ptr = &size;
    Shop *ptr = new Shop[size];
    Shop *ptrtemp = ptr;
    int p;
    float q;

    for (int i = 0; i < size; i++)
    {
        cout << "Enter Id and price of Item  " << i + 1 << endl;
        cin >> p >> q;
        ptr->setData(p, q);
        ptr++;
    }

    for (int i = 0; i < size; i++)
    {
        cout << "Item number :" << i + 1 << endl;
        ptrtemp->getData();
        ptrtemp++;
    }

    return 0;
}