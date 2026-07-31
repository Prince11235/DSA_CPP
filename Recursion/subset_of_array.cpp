#include<iostream>
#include<limits>
#include<string>
#include<vector>
using namespace std;

void print_subset_of_array(int arr[],int n,int idx, vector<int>ans){
    if(idx==n){
        cout<<"{";
        for(int i=0;i < ans.size();i++){
            cout<<ans[i]<<" ";
        } 
        cout<<"}"<<endl;
        return;
    }
    print_subset_of_array(arr,n,idx+1,ans);
    ans.push_back(arr[idx]);
    print_subset_of_array(arr,n,idx+1,ans);


}

void subset_Of_arrays(vector <int>& ans,vector <int> &original, int idx,vector <vector<int>> &v ){
    if(idx==original.size()){
        v.push_back(ans);
        return;
    }
    subset_Of_arrays(ans,original,idx+1,v);
    ans.push_back(original[idx]);
    subset_Of_arrays(ans,original,idx+1,v);
    ans.pop_back();
}




int main(){
    vector<int> original;
    original.push_back(1);
    original.push_back(2);
    original.push_back(3);
    vector<int>ans;
    vector <vector<int>> v;
    
    subset_Of_arrays(ans,original,0,v);
    
    for (int i = 0; i < v.size(); i++) {
        cout << "{ ";
        for (int j = 0; j < v[i].size(); j++) {
            cout << v[i][j] << " ";
        }
        cout << "}" << endl;
    }
    int arr[]={1,2,3};
    vector<int> v1;
    int n=sizeof(arr)/sizeof(arr[0]);
    print_subset_of_array(arr,n,0,v1);
    
}