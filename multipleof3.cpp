#include <iostream>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter number";
    cin>>n;
    while (i<=n){
        if (i%3==0){
            cout<<i<<"\n";
        }
        i++;
    }
}