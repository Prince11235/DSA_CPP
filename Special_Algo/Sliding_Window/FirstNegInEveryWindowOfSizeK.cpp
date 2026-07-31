#include<iostream>
#include<vector>
using namespace std;
    vector<int> firstNegInt(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int> ans(n-k+1);
        int negIdx=-1;
        for(int i=0;i<k;i++){
            if(arr[i]<0){
                negIdx=i;
                ans[0]=arr[negIdx];
                break;
            }
        }
        int i=1;
        int j=k;
        while(j<n){
            if(negIdx>=i){
                ans[i]=arr[negIdx];
            }
            else{
                for(int x=i;x<=j;x++){
                    if(arr[x]<0) {
                        negIdx=x;
                        ans[i]=arr[negIdx];
                        break;
                    }
                    
                }
            }
            i++;
            j++;
        }
        return ans;
        
    }

int main(){
    vector<int> arr = {-3, 1, 2, -1, 3};
    int n = arr.size();
    int k=2;
    vector<int> ans=firstNegInt(arr,k);
    for(int i=0;i<n-k+1;i++){
        cout<<ans[i]<<" ";
    }
    

}