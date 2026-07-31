#include<iostream>
#include<string>
using namespace std;
    int Binary_To_Decimal(string& binary){
        int n=binary.size();
        int result=0;
        for(int i=n-1;i>=0;i--){
            char ch=binary[i];
            int num=ch-'0';
            result+=num*(1<<(n-i-1));
        }
        return result;
}
    string Decimal_To_Binary(int num){
        string result="";
        while(num>0){
            if(num%2==0){
                result='0'+result;
            }
            else{
                result='1'+result;
            }
           // num=num/2;
           num=num>>1;

        }
        return result;

    }
int main(){
    string str="110011";
    int x=32;

    cout<<Binary_To_Decimal(str)<<endl;
    cout<<Decimal_To_Binary(x)<<endl;
}