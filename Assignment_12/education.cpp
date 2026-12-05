
#include <iostream>
#include <string>
using namespace std;

template <typename T1, typename T2, typename T3>
class student
{
public:
    T1 name;
    T2 marks;
    T3 rollno;

    void display()
    {
        cout << "Name of the Student: " << name << endl;
        cout << "Student's Marks: " << marks << endl;
        cout << "Student Roll No.: " << rollno << endl;
    }
};

int main()
{
    student<string, float, int> s1;

    s1.name = "Nobita";
    s1.marks = 92.2;
    s1.rollno = 23;

    s1.display();

    return 0;
}
