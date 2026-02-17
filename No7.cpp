#include <iostream>
using namespace std;
int main (){
cout << "Enter the numbers: "<< endl;
int n , l,m;
cin>>n>>l>>m;
if (n<=l && n<=m){
        cout << "n is largest "<<n<< endl;
}
else if (l<=n && l<=m)
{

    cout << "l is largest" << l << endl;
}
else {
    cout << "m is largest "<< m <<endl;
}
return 0;
}
