#include<iostream>
#include<string>
using namespace std;
int main () {
    string s;
  //  cin>>s;
    //cout<<s;

// this prints everything before space 
// in order to print whole string getline is used
getline(cin,s);
cout<<s;
}