#include<iostream>
using namespace std;
int main()
{
char x;
cin>>x;
switch (x)
{
// case 'a':
// cout<< "Vowel";
//     break;
//     case 'e':
//     cout<< "Vowel";
//         break;case 'i':
//         cout<< "Vowel";
//             break;case 'o':
//             cout<< "Vowel";
//                 break;case 'u':
//                 cout<< "Vowel";
//                     break;
        case 'a':
        case 'A':
        case 'e':
        case 'E':
        case 'i':
        case 'I':
        case 'o':
        case 'O':
        case 'u':
        case 'U':
                cout<<"Vowel";
        break;
default:
cout<<"Consonent";}
return 0;
}