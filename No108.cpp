#include <iostream>
using namespace std;
int main ()
{
    cout << "Enter the attendence :"<< endl;
    int n;
    cin >>n;
    if (n>=75)
    {
        cout <<"can take the exam  . Attendence is :" << n << "%"   <<endl;

    }
    else
    {
        cout << "Cant take the exam .Attendence is  " << n<< "%"   <<endl;
    }
   return 0;
}
