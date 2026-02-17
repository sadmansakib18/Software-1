#include <iostream>
using namespace std;
int main()
{cout << "Enter the character :"<< endl;
char c;
cin >> c;
switch (c)
{
case 'm':
cout << "The gender is male "<< endl;
break;
case 'f':
cout << "The Gender is female"<< endl;
default :
    cout << "please Enter the correct "<< endl;
    break;
}
return 0;
}
