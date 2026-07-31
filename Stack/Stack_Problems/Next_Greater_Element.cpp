#include<iostream>
#include<stack>
#include<string>
#include<algorithm>
using namespace std;
int main() {

    int arr[]={3,1,2,5,4,6,2,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }
    int nge[n];
    stack<int> st;
    nge[n-1]=-1;
    st.push(arr[n-1]);
    for(int i=n-1;i>=0;i--){
        while(st.size()>0 && st.top()<=arr[i] ){
            st.pop();
        }
        if(st.size()==0) nge[i]=-1;
        else{
            nge[i]=st.top();
        }
        st.push(arr[i]);
        
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<nge[i]<<" ";
    }
}

    
    

