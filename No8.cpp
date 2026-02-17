#include <iostream>
using namespace std;
int main (){
    cout << "Enter the number :" << endl;
    int n,m,l;
    cin >> n>>m>>l;



    if (n>=m && n>=l)
    {
    cout << " n is largest " << endl;
    if (n%2==0){
    cout << "Even number " << endl;
    }
    else { cout << "n is odd number " << endl;}

    }


    else if (m>=l && m>=n)
    {
    cout << " m is largest " << endl;
    if (m%2){
    cout << "M is even number "<< endl;
    }
    else { cout << "M is odd number " << endl;}

    }
    else {
    cout << "l is largest number " << endl;
    if (l%2==0){
    cout << "l is even number " << endl;
    }

    else { cout << "l is odd number " << endl;}


    }
    }

