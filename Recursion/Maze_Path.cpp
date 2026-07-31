#include<iostream>
#include<string>
using namespace std;

int maze_Path(int sr,int sc,int er,int ec){
    if(sr>er || sc>ec ) return 0;
    else if(sr==er && sc==ec ) return 1;
    int Rightways=maze_Path(sr,sc+1,er,ec);
    int Downways=maze_Path(sr+1,sc,er,ec);
    int Totalways=Rightways+Downways;
    return Totalways;
}

void Print_Path(int sr, int sc, int er, int ec,string s ){
    if(sr>er || sc>ec ) return ;
    else if(sr==er && sc==ec ){
        cout<<s<<endl;
        return ;
    } 
    Print_Path(sr,sc+1,er,ec, s + 'R');
    Print_Path(sr+1,sc,er,ec, s + 'D');
}

// by using only two variables

int maze_Path2(int row ,int column){
    if(row<1 || column<1 ) return 0;
    else if(row==1 && column==1 ) return 1;
    int Rightways=maze_Path2(row,column-1);
    int Downways=maze_Path2(row-1,column);
    int Totalways=Rightways+Downways;
    return Totalways;
}
void Print_Path2(int row ,int column,string s){
    if(row<1 || column<1 ) return ;
    else if(row==1 && column==1 ){
        cout<<s<<endl;
        return;
    } 
    Print_Path2(row,column-1,s+'R');
    Print_Path2(row-1,column,s+'D');   
}
int main(){
    cout<<maze_Path(0,0,2,2)<<endl;
    Print_Path(0,0,2,2,"");
    cout<<maze_Path2(3,3)<<endl;
    Print_Path2(3,3,"");
}