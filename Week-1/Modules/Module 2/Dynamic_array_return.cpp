#include<bits/stdc++.h>
using namespace std;
int* fun()
{
    // int a[6];   //a[] take address of "0" index
int *a= new int[6];
for(int i=0; i<6;i++)
{
    cin>>a[i];
}
return a;  // array return as a pointer 
}
// Dynamic array return 
int main()
{
int* a=fun();
for(int i=0; i<6;i++)
{
    cout<<a[i] << " ";
}
return 0 ;
}