#include <iostream>
using namespace std;
int  main ()
{


    cout << " Enter the number :" << endl;
    int n;


    cin >> n;

    if (n<=25)
    {
        cout << "F" << endl;}
        else if (25<=n || n<45){
            cout << " E " << endl;
    }
    else if (45<=n || n<50)
    {
        cout << " D " << endl;
    }
    else if (50<=n || n<45)
    {
        cout << " c" << endl;
    }
    else if (60<=n || n<50)
    {
        cout << " B   " << endl;
    }
    else  if (n<=80)
    {
        cout << " A " << endl;
    }
}
