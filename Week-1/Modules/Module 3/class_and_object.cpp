#include <bits/stdc++.h>
using namespace std;
class Student{
public: 
char name[100]; // 100 byte for 100 character of array
int id; //4 byte
double cgpa; //8 byte
};
int main() {

Student a, b; // a= object
// char temp[100]="Bayazid";
//  strcpy(a.name, temp);
// a.id=23240037;
// a.cgpa=3.76;

/* from user input*/
cin>>a.name>>a.id>>a.cgpa;
cin>>b.name>>b.id>>b.cgpa;

cout<<a.name<<" "<<a.id<<" "<<a.cgpa<<endl;
cout<<b.name<<" "<<b.id<<" "<<b.cgpa<<endl;
  return 0;
}
