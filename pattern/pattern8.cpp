#include<iostream>
using namespace std;

void printPattern(int n){
    for (int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<char(j+64);
        }
        cout<<endl;
    }
}
void printPattern2(int n){
     for (int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<char(i+64);
        }
        cout<<endl;
    }
}


char ch= 'A';

void printPattern3(int n){
     for (int i=1;i<=n;i++){
        int breakPoint=int((2*i-1)/2)+1;
        // for printing blank space
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        // for printing characters
        for(int j=1;j<=(2*i-1);j++){
            cout<<ch;
            if(j<=breakPoint) ch++;
            else ch--;
        }
        // for printing numbers 
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}


int main() {
    printPattern(5);
    printPattern2(5);
    printPattern3(5);
}