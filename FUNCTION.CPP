#include <iostream>
using namespace std;

class Student
{
public:
    int marks;

    Student(int m = 50)
    {
        marks = m;
    }

    void callByValue(Student s)
    {
        s.marks = s.marks + 10;
        cout << "Call by Value: " << s.marks << endl;
    }
    void callByReference(Student &s)
    {
        s.marks = s.marks + 10;
    }
    void callByAddress(Student *s)
    {
        s->marks = s->marks + 10;
    }
    inline int square(int x)
    {
        return x * x;
    }
    int addMarks(int x = 10)
    {
        return marks + x;
    }
    void display()
    {
        cout << "Marks: " << marks << endl;
    }

    void display(string name)
    {
        cout << "Student Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};
