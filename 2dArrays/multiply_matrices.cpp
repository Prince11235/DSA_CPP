#include<iostream>
using namespace std;
int main() {
    int m;
    cout<<"Enter Row of first Matrix:- ";
    cin>>m;

    int n;
    cout<<"Enter Column of first Matrix:- ";
    cin>>n;

     int p;
    cout<<"Enter Row of Second Matrix:- ";
    cin>>p;

     int q;
    cout<<"Enter Column of Second Matrix:- ";
    cin>>q;
    int a[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
            cout<<" ";
        }
        cout<<endl;
    }   

    cout<<endl;
        int b[p][q];
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cin>>a[i][j];
            cout<<" ";
        }
        cout<<endl;
    }
int res[m][q];
    if (n==p) {
        for(int i=0;i<m;i++){
            for(int j=0;j<p;j++){
                res[i][j]=0;
                for(int k=0;k<n;k++){
                    res[i][j]+=a[i][k]*b[k][j];

                }
                

            }
        }
    }
    cout<<" The resultant matrix is given by:-";
for(int i=0;i<m;i++){
    for(int j=0;j<q;j++){
        cout<<res[i][j]<<" ";
    }
    cout<<endl;
}
}