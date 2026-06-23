#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int n;
    cin>>n;
    int count=0;
    int sum=0;
    int temp=n;
    while(temp>0){
        count++;
        temp/=10;
    }
    temp=n;
    while(temp>0){
        int r=temp%10;
        // sum+=(int)round(pow(r,count));
        sum += (int)round(pow(r, count));
        temp/=10;
    }
    if(sum==n){
        cout<<"True";
    }
    else{
        cout<<"False";
    }
}