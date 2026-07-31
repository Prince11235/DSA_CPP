#include<iostream>
#include<vector>
#include<limits>
using namespace std;

int Min_Prod_Subset(vector<int>&v){
    int n=v.size();
    int noz=0;
    int neg=0;
    int mini=INT8_MAX;
    int prod_neg=1;
    int prod=1;
    int max_neg=INT8_MIN;
    for(int i=0;i<n;i++){
        if(v[i]==0) noz++;
        else if(v[i]<0){
            neg++;
            prod_neg*=v[i];
            max_neg=max(max_neg,v[i]);
        } 
        mini=min(mini,v[i]);
        prod*=v[i];
    }
    if(noz==0 && neg==0) return mini;
    else if(noz!=0 && neg==0) return 0;
    else if(neg%2==0){
        return (prod/max_neg);
    }
    return prod; 
}
void print(vector<int>&v){
    for(auto x:v){
        cout<<x<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> v = {-1, -1, -2, 4, 3 };
    print(v);
    cout<<Min_Prod_Subset(v)<<endl;

    vector<int> v1 =  { -1, 0 };
    print(v1);
    cout<<Min_Prod_Subset(v1)<<endl;
    vector<int> v2 =  { 0, 0, 0 };
    print(v2);
    cout<<Min_Prod_Subset(v2)<<endl;
    

}