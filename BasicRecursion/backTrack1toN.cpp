#include<iostream>
using namespace std;
void f(int i,int n){
    if(i<1){
        return;
    }
    //function call
    f(i-1,n);
    //this line will never execute until base case satisfies
    cout<<i<<endl;
}
int main(){
    int n;
    cin>>n;
    f(n,n);
}