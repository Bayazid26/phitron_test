#include<iostream>
// #include <cstdio>  // for fgets()...
using namespace std;
int main()
{
 int x;
 cin>>x;
 cin.ignore(); // to avoid  space  or enter
char s[100];

// cin>>s; //for no space string
// cout<<s<<endl;
// cin>>fgets(s,100,stdin);
cin.getline(s,100);
cout<<x<<endl<<s<<endl;
return 0;
}