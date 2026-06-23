#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    int org=num;
    int rev=0;
    while(num>0){
        int r=num%10;
        rev=rev*10+r;
        num=num/10;
    }
    if(rev==org){
         cout<<"True";
    }
    else{
        cout<<"False";
    }

}