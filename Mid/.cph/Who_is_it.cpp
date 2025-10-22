#include <bits/stdc++.h>
using namespace std;
int main()
{
int T;
cin>>T;
for(int t=0; t<T; t++)
{
int best_id=-1;
string best_name="";
char best_section='A';
int best_mark=-1;

for(int i=0; i<3; i++)
{
int id, mark;
string name;
char section;
cin>>id >> name >>section >>mark;
if(mark>best_mark||mark==best_mark&&id<best_id)
{
best_id=id;
best_name=name;
best_section=section;
best_mark=mark;
}

}
cout<<best_id<<" "<<best_name<<" "<<best_section<<" "<<best_mark<<endl;

}
return 0;
}