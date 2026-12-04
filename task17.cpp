#include<iostream>
using namespace std;
  int main(){
     int i, j;
    for(i=1; i<=7; i++){  //i= rows  j= print star in row
        for(j=1; j<=i; j++){   //j<=i  the number of stars=the row number
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
  }g