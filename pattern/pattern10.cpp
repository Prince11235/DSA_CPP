#include<iostream>
using namespace std;

void printPattern(int n){
    for (int i=1;i<=n;i++){
        for(char ch ='E'-(i-1);ch<='E';ch++){
            cout<<ch<<" ";
        }
        
        cout<<endl;
    }
}

int main() {
    printPattern(5);
}