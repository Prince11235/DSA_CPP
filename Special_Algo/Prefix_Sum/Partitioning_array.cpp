#include<iostream>
using namespace std;


int main(){
    int arr[]={1,2,3,4,5,10,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }
    // check if any x exists
    int idx=-1;
    bool flag=false;
    for(int i=1;i<n;i++){
        if(2*arr[i]==arr[n-1]){
            flag=true;
            idx=i;
        }
    }
    if(flag==true ) cout<< "Array can be Partitioned at index "<<idx<<endl;
    else{
        cout<<"Array cannot be Partitioned";
    }

    
    
    
    
}