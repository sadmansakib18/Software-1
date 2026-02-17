#include <iostream>
using namespace std;
int main (){
    cout << "Enter the number :" << endl;
    int n,m,l;
    cin >> n>>m>>l;



    if (n<=m && n<=l)
    {
    cout << " n is smallest " << endl;
    if (n%2==0){
    cout << "Even number " << endl;
    }
    else { cout << "n is odd number " << endl;}

    }


    else if (m<=l && m<=n)
    {
    cout << " m is smallest " << endl;
    if (m%2){
    cout << "M is even number "<< endl;
    }
    else { cout << "M is odd number " << endl;}

    }
    else {
    cout << "l is smallest number " << endl;
    if (l%2==0){
    cout << "l is even number " << endl;
    }

    else { cout << "l is odd number " << endl;}


    }
    return 0;
    }

