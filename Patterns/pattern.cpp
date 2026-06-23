#include <iostream>
using namespace std;

void print7(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
void print8(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j<2*n-(2*i+1);j++){
            cout<<"*";
        }
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
void print10(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void print11(int n){
    int start;
    for(int i=0;i<n;i++){
        if(i%2==0) start=1;
        else start=0;
        for(int j=0;j<=i;j++){
            cout<<start;
            start=1-start;
        }
        cout<<endl;
    }
}
void print12(int n){
    for(int i=0;i<n;i++){
         //numbers
         for(int j=0;j<=i;j++){
            cout<<j+1;
         }
         //space
         for(int j=0;j<2*(n-i-1);j++){
            cout<<" ";
         }
          //numbers
        for(int j=i;j>=0;j--){
           cout<<j+1;
        }
       cout<<endl;
    }
}
void print13(int n){
   int num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<num;
            num++;

        }
        cout<<endl;
    }
}
void print14(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+i;ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
void print15(int n){
    for(int i=0;i<n;i++){
        for(char ch='A';ch<='A'+(n-i-1);ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
void print16(int n){
    for(int i=0;i<n;i++){
        char ch='A'+i;
        for(int j=0;j<=i;j++){
            cout<<ch;
        }
        cout<<endl;
    }
}
void print17(int n){
    
    for(int i=0;i<n;i++){
        //spaces
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        //letters
        char ch='A';
        int bp=(2*i+1)/2;
        for(int j=0;j<2*i+1;j++){
            cout<<ch;
            if(j<bp)ch++;
            else ch--;
        }
        //spaces
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
       }
       cout<<endl;
    }
}
void print18(int n){
    for(int i=0;i<n;i++){
        for(char ch='E'-i;ch<='E';ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
void print19(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
        for(int j=0;j<2*i;j++){
            cout<<" ";
        }
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    int inits=2*n-2;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        for(int j=0;j<inits;j++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        inits -=2;
        cout<<endl;

    }
}
void print20(int n){
    int initS=2*n-2;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        for(int j=0;j<initS;j++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        initS-=2;
        cout<<endl;
    }
    int inits=2*n-6;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<"*";
        }
        for(int j=0;j<inits;j++){
            cout<<" ";
        }
         for(int j=0;j<n-i-1;j++){
            cout<<"*";
        }
        inits+=2;
        cout<<endl;
    }
}
void print21(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0||j==0||i==n-1||j==n-1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
void print22(int n){
    
}
int main(){
    int t;
    cin>>t;

    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        // print7(n);
        // print8(n);g++ pattern.cpp -o pattern; .\patter
        // print11(n);
        // print12(n);
        // print13(n);
        // print14(n);
        // print15(n);
        print22(n);
    }
}