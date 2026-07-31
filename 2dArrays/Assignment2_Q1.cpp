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

for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
            
        }
    }   
    cout<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }  
        cout<<endl;
   } 
   for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        if ((i==j) || (i+j==m-1)) cout<<arr[i][j]<<" ";
        else cout<<" ";
   }
   cout<<endl;
}
}