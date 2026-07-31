#include<iostream>
using namespace std;

void printPattern(int n){
    for (int i=1;i<=n;i++){
        // for printing space
        for(int j=1;j<=i;j++){
            cout<<" ";
        }
        // for printing stars
        for(int j=0;j<=(2*n)-(2*i-1);j++){
            cout<<"*";
        }
        // for printing space 
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
int main() {
    printPattern(5);
}