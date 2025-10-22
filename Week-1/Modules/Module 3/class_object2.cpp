#include <bits/stdc++.h>
using namespace std;
class Student{
public: 
char name[100]; // 100 byte for 100 character of array
int id; //4 byte
double cgpa; //8 byte
};
int main() 
{
Student a, b; // a, b= object


/* from user inpu
 And using space in input */
 cin.getline(a.name, 100);
 
cin>>a.id>>a.cgpa;
// getchar(); to ignore enter, newline
cin.ignore(); // getchar()= cin.ignore
cin.getline(b.name, 100);
cin>>b.id>>b.cgpa;

cout<<a.name<<" "<<a.id<<" "<<a.cgpa<<endl;
cout<<b.name<<" "<<b.id<<" "<<b.cgpa<<endl;
  return 0;
}
