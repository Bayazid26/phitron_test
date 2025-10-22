#include <bits/stdc++.h>
using namespace std;
int main()
{ 
string s;
while(getline(cin,s))
{
char ch[100000];
int  indx=0;
for(int i=0; s[i]!='\0'; i++)
{
 if(s[i]!=' ')
 {
ch[indx]=s[i];
indx++;
 }
}
for(int i=0; i<indx-1; i++)
{
for(int j=i+1 ; j<indx; j++ )
{
 if(ch[i]>ch[j])
 {
swap(ch[i],ch[j]);
 }
}
}


for(int i=0; i<indx; i++)
{
    cout<< ch[i];
}
cout<<endl;
}
return 0;
}
