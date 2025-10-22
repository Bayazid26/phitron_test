#include <bits/stdc++.h>
using namespace std;
class Student
{
    public: 
    int roll;
    int cls;
    double gpa;

    Student( int roll, int cls, double gpa)
    {
 //(*this).roll similar to this->roll
    this->roll= roll;
    this->cls=cls;
    this->gpa=gpa;
    // perametarized constructor;
    }
};
     Student *object_create()
    {
     Student* karim= new Student(46 ,5 ,3.91); // in heap memory
     return karim;
    }
int main() {
    Student *pointer = object_create(); // dereference of pointer to get value of object
Student rahim(45, 5, 3.99); // ( perameterized )conustructor call from here
cout<<rahim.roll<<" "<<rahim.cls<<" "<<rahim.gpa<<endl;
cout<<pointer->roll<<" "<<pointer->cls<<" "<<pointer->gpa<<endl;
  return 0;
}