#include<bits/stdc++.h>
using namespace std;
int main(){
   int a,b;
   cin >>a>>b;
   int j;
   for(int i=a+1;;i++){
       int f=0;
       for(j=2;j<i;j++){
           if(i%j==0){
               f=1;
               break;
           }
       }
       if(f==0){
           if(j==b){
               cout<<"YES";
               return 0;
           }
           cout<<"NO";
           return 0;
       }
   }
   cout<<"NO";
   return 0;
    }