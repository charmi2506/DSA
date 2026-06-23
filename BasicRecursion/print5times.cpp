// #include<bits/stdc++.h>
#include <iostream>
using namespace std;
void f(int i,int n){
    //base case
    if(i>5){
        return;
    }
    cout<<"charmi"<<endl;
    f(i+1,n);
}
int main(){
    int n;
    cin>>n;
    f(1,n);
}