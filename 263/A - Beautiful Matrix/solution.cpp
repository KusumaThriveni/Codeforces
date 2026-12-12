#include<bits/stdc++.h>
using namespace std;
int main(){
    long A[6][6];
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            cin>>A[i][j];
        }
    }
    int j;
     for(int i=1;i<=5;i++){
        for( j=1;j<=5;j++){
            if(A[i][j]==1){
            cout<<abs(3-i)+abs(3-j);
             return 0;
 
            }
        }
       
    }
    }