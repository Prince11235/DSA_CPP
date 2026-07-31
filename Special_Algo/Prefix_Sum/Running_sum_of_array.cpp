#include<iostream>
using namespace std;

void running_sum(int arr[],int n,int sum[]){
    
    sum[0]=arr[0];
    for(int i=1;i<n;i++){
        sum[i]=sum[i-1]+arr[i];
    }

}
int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int sum[n];
    running_sum(arr,n,sum);
    for(int i=0;i<n;i++){
        cout<<sum[i]<<" ";
    }
    
    
}