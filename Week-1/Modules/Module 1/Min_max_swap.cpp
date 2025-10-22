#include<iostream>
// #include<algorithm>
#include<bits/stdc++.h> // one header file for all functions

using namespace std;
int main()
{
int a, b;
cin>>a>>b;
cout<<min(a,b)<<endl;
cout<<min({3,53,343,32,5})<<endl;   // {} here, I have to use second bracket  
cout<<max(a,b)<<endl;
cout<<max({3,53,343,32,5})<<endl; 
swap(a,b);
cout<<a<<" "<<b<<endl;
return 0;
}