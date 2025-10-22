#include <bits/stdc++.h>
using namespace std;

class Student

{
    public: 
    int roll;
    int cls;
    double gpa;
    Student( int r, int c, double g)
    {

    roll=r;
    cls=c;
    gpa=g;
    // perametarized constructor;
    }
};
int main() {
    
  // take input from  user and call constructor

  int r;
  int c;
  double g;
  cin>>r>>c>>g;   //take input
  Student rahim(r,c,g);
// Student rahim;
// cin>>rahim.roll>>rahim.cls>>rahim.gpa;    // Bikolpo
// Student karim;
// cin>>karim.roll>>karim.cls>>karim.gpa;

 int r1;
  int c1;
  double g1;
  cin>>r1>>c1>>g1;   //take input
  Student karim(r1,c1,g1);
cout<<rahim.roll<<" "<<rahim.cls<<" "<<rahim.gpa<<endl;
cout<<karim.roll<<" "<<karim.cls<<" "<<karim.gpa<<endl;
  return 0;
}
