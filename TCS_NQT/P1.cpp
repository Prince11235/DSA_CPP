// Given a positive integer N, print all of its prime factors in increasing order.

// If a prime factor occurs multiple times, print it multiple times.

// Input Format

// · A single integer N.

// Output Format

// Print the prime factors of N separated by spaces.
#include<iostream>
#include <cmath>
using namespace std;

bool IsPrime(int N){
    bool flag=true;
    for(int i=2;i<=N/2;i++){
        if(N%i==0) flag=false;
    }
    if(flag==true) return true;
    else return false;

}

void Print_Prime_Factor(int N){
    for(int i=2;i*i<=N;i++){
        while(N%i==0){
            cout<<i<<" ";
            N=N/i;
        }
    }
    cout<<endl;
}    
int main(){
    int x=100;
    int y=1500;
    Print_Prime_Factor(x);
    Print_Prime_Factor(y);

}    

