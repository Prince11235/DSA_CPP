#include<iostream>
using namespace std;

void printPattern(int n){
    for (int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<char(70-j)<<" ";
        }
        
        cout<<endl;
    }
}
int main() {
    printPattern(5);
}