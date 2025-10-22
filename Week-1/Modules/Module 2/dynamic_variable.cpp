#include<bits/stdc++.h>
using namespace std;
int *p; // Globally took
void fun()
{
int *x=new int;
*x=10;
p = x;
cout << "Fun ->" << *p << endl;
return;
}
int main()
{
fun();
cout << "Main ->" << *p << endl;
return 0 ;
}