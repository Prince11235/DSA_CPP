#include<iostream>
using namespace std;
int main() {
    int m;
    cout<<"Enter Row of first Matrix:- ";
    cin>>m;

    int n;
    cout<<"Enter Column of first Matrix:- ";
    cin>>n;

int arr[m][n];
// if it is to be printed from downwards
//7 8 9 6 5 4 1 2 3 then replace for(int i=m-1;i>=0;i--)
// rest will remain as it is
for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
            
        }
    }   
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }  
        cout<<endl;
    } 
    // wave print
    for(int i=0;i<m;i++){
        if(i%2==0){
         for(int j=0;j<n;j++){   
            cout<<arr[i][j]<<" ";


        }
        
        }  
       else{
        for(int j=n-1;j>=0;j--){
            cout<<arr[i][j]<<" ";
        }
       }
    } 

}
