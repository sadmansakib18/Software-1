#include <iostream>
using namespace std;
int main ()
{ cout << " Enter the salary and the year of service " << endl;
int s , y;
cin >> s >> y;
int bonus = s+(s *.5);
if (y>5){
cout << " You will able to get the bonus  "<< " your salary is " <<  s << " bonus with salary :" <<  bonus  << endl;}
else {
cout << " you will not get the bonus " << endl;}
return 0;

}
