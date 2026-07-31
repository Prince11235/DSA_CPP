#include<iostream>
#include<limits>
using namespace std;

void Print_max (int arr[],int n,int idx,int max){
    if(idx==n){
        cout<<max<<endl;
    } 
    if(max<arr[idx]) max=arr[idx];
    Print_max(arr,n,idx+1,max);

}
int getmax(int arr[],int n,int idx){
    if(idx==n) return INT8_MIN;
    return max(arr[idx],getmax(arr,n,idx+1));
}
int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    Print_max(arr,n,0,INT8_MIN);
    cout<< getmax(arr,n,0)<<endl;
    
}