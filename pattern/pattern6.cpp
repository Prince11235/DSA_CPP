#include<iostream>
using namespace std;
int start =1;
void printPattern(int n){
    for (int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<start<<" ";
            start++;
        }
        cout<<endl;
    }
}
int main() {
    printPattern(5);
}