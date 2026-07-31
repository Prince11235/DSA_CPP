#include<iostream>
using namespace std;
int main(){
int arr[] = {7,1,2,5,8,4,9,3,6};
int n = sizeof(arr)/sizeof(arr[0]);
int k=3;
int maxSum=0;
int maxIdx=-1;
int sum=0;
for(int i=0;i<k;i++){
    sum+=arr[i];
}
maxSum=sum;
int i=1;
int j=k;
while(j<n){
    sum=sum+arr[j]-arr[i-1];
    if(maxSum<sum){
        maxSum=sum;
        maxIdx=i;
    }
    i++;
    j++;

}

cout<< "The max sum of Subarray is:- "<<" "<<maxSum<<endl;
        cout<<"The Subarray is:-";
        for(int i=maxIdx;i<=maxIdx+2;i++){
            cout<<arr[i]<<" ";
        }

}