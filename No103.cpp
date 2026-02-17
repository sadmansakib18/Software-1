#include <iostream>
using namespace std;
int main ()
{
cout << " Enter the purchases quantity " << endl;
int n;
cin>>n;

int discount = (10*n)/100;
int totalprice = n-discount;
if (n>=1000)
{
cout << "You will get 10% discount " << discount <<  "total price : "<< totalprice << endl;
}
else {
cout << "you will not get any discount " << endl;}

return 0;
}
