#include<iostream>
using namespace std;
    int main(){
        int arr[] = {7,1,2,5,8,4,9,3,6};
        int n = sizeof(arr)/sizeof(arr[0]);
        int k=3;
        int mx=INT8_MIN;
        
        int idx=-1;
        for(int i=0;i<=n-k;i++){
            int sum=0;
            for(int j=i;j<i+k;j++){
                sum+=arr[j];
                if(sum>mx){
                    mx=sum;
                    idx=i;

                } 
            }

        }
        cout<< "The max sum of Subarray is:- "<<" "<<mx<<endl;
        cout<<"The Subarray is:-";
        for(int i=idx;i<=idx+2;i++){
            cout<<arr[i]<<" ";
        }

}