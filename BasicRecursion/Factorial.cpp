#include<iostream>
using namespace std;
int f(int fact){
    if(fact==0){
        return 1;
    }
    else{
        return fact*f(fact-1);
    }
}
int main(){
    int n;
    cin>>n;
    cout<<f(n);
}