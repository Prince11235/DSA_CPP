#include<iostream>
using namespace std;

void printPattern(int n){
    for (int i=1;i<=n;i++){
        // for printing numbers
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        // for printing spaces
        for(int j=1;j<=(2*n)-(2*i);j++){
            cout<<" ";
        }
        // for printing numbers 
        for(int j=i;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
    }
}
int main() {
    printPattern(5);
}