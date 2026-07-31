#include<iostream>
using namespace std;
// can take one and two step at once 
int stair_Path1(int n){
    if(n==1) return 1;
    else if(n==2) return 2;

    return stair_Path1(n-1)+stair_Path1 (n-2);
}
// can take one two and three steps at once 
int stair_Path2(int n){
    if(n==1) return 1;
    else if(n==2) return 2;
    else if(n==3) return 4;

    return stair_Path2(n-1)+stair_Path2(n-2) + stair_Path2(n-3);
}


int main(){
    cout<<stair_Path1(4);
    cout<<stair_Path2(4);
    

}