#include<iostream>
// #include <cstdio>  // for fgets()...
using namespace std;
int main()
{
char s[100];
// cin>>s; //for no space string
// cout<<s<<endl;
// cin>>fgets(s,100,stdin);
cin.getline(s,100);
cout<<s<<endl;
return 0;
}