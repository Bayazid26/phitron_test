#include<bits/stdc++.h>
using namespace std;
int* sort_it(int n)
{
int *a=new int[n];
for(int i=0; i<n;i++)
{
cin>>a[i];
}

for(int i=0; i<n-1; i++)
{
for(int j=i+1;j<n; j++)
{
if(a[i]<a[j])
{
swap(a[i],a[j]);
}
}
}
return a;
}
int main()
{
int n;
cin>>n;
int*x = sort_it(n);
for(int i=0; i<n;i++)
{
cout<<x[i]<<" ";
}
cout<<endl;
delete[]x;
return 0;
}