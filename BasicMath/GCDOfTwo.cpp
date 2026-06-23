#include<iostream>
using namespace std;
int main(){
    // Brute Force
    // int num1,num2;
    // cin>>num1>>num2;
    // int mn=min(num1,num2);
    // for(int i=mn;i>=1;i--){
    //     if(num1%i==0 && num2%i==0){
    //         cout<<i;
    //         break;
    //     }
    // }
    // return 0;
    int n1,n2;
    cin>>n1>>n2;
    while(n2!=0){
        int r=n1%n2;
        n1=n2;
        n2=r;
    }
    cout<<n1;
}