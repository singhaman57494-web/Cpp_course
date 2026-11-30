//                                     vertual Base class

#include <iostream>
using namespace std;
/*
Inheritance:
student --> Test, Sports
Test , sports--> result
*/

class Student
{
protected:
    int Roll_NO;

public:
    void set_Number(int a)
    {
        Roll_NO = a;
    }
    void print_No(void)
    {
        cout << "Your Roll NO is : " << Roll_NO << endl;
    }
};

class Test : virtual public Student
{
protected:
    float maths, physics;

public:
    void set_Marks(float m1, float m2)
    {
        maths = m1;
        physics = m2;
    }
    void print_Marks(void)
    {
        cout << "your result is here!" << endl
             << "maths : " << maths << endl
             << "physics : " << physics << endl;
    }
};

class Sports : virtual public Student
{
protected:
    float score;

public:
    void set_score(float sc)
    {
        score = sc;
    }
    void print_score(void)
    {
        cout << "your PT score is : " << score << endl;
    }
};

class Result : public Test, public Sports
{
private:
    float Total;

public:
    void display()
    {
        Total = physics + maths + score;
        print_No();
        print_Marks();
        print_score();
        cout << "Your Total score is : " << Total << endl;
    }
};

int main()
{
    Result Aman;
    Aman.set_Number(420);
    Aman.set_Marks(78.9, 99.5);
    Aman.set_score(9);
    Aman.display();

    return 0;
}