#include<iostream>
#include<limits>
#include<string>
#include<vector>
using namespace std;



void Print_Increasing_Subsequence(int arr[],int n,int idx, vector<int>ans,int k){
    if(idx==n){
        if(ans.size()==k){
            cout<<"{";
            for(int i=0;i < ans.size();i++){
            cout<<ans[i]<<" ";
            } 
        cout<<"}"<<endl;
        }
        return;
    }
    Print_Increasing_Subsequence(arr,n,idx+1,ans,k);
    ans.push_back(arr[idx]);
    Print_Increasing_Subsequence(arr,n,idx+1,ans,k);


}
int main(){
    
    vector<int>ans;
    

    
    int arr[]={1,2,3};
    vector<int> v1;
    int n=sizeof(arr)/sizeof(arr[0]);
    Print_Increasing_Subsequence(arr,n,0,ans,2);
    
}