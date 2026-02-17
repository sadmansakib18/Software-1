#include <iostream>
using namespace std;
int main ()
{
    cout << " Enter the age : " << endl;

         int a,b,c;

    cin >> a>> b>> c;
    if (a>b && a>c)
    {
        cout << "a is big " << endl;
    }
    else if (b>c && b>a)
    {
        cout << " b is big " << endl;
    }
    else
    {
        cout << "c is big "  << endl;

    }


return 0;
}
