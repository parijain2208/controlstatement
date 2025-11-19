#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter integer";
    cin>>n;
    if (n>=100 && n<=999){
        cout<<"3 digit";
    }else{
        cout<<"not";
    }
}