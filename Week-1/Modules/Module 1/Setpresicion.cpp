#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
double x =34.423424;
cout<< fixed<< setprecision(3) <<x<<endl;
// must be write 'fixed' before setprecision
return 0;
}