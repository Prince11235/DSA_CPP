#include<iostream>

using namespace std;

int NthFiboNum(int n){
    if(n==1 || n==2) return 1;
    return NthFiboNum(n-1) + NthFiboNum(n-2);

   
}
int main(){
    cout<<NthFiboNum(5);
    

}