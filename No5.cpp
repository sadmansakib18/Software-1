#include <iostream>
using namespace std;
int main()
{cout << "Enter the number:"<< endl;
int n,m,l;
cin>>n>>m>>l;
if (n>=m){
if (n>=l){
cout << "The Largest Among Three Numbers is :" <<n<<endl;}
else {
cout << "The Largest Among Three Numbers is : "<< m << endl;}
}
else {
if (m>=l){
    cout << "The Largest Among Three Numbers is : " << m << endl;}


else {
cout << "The Largest Among Three Numbers is : "<< l << endl;}
}

return 0;
}
