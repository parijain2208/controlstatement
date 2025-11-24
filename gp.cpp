#include <iostream>
using namespace std;
int main(){
    int n,a,d;
    cout<<"enter no of terms";
    cin>>n;
    cout<<"enter first term of ap";
    cin>>a;
    cout<<"enter the common difference";
    cin>>d;
    for (int i=1;i<=n;i++){
        cout<<a<<"\n";
        a*=d;
    }
}