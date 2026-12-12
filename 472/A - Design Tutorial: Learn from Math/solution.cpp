#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
   cin>>n;
   int i,j,f;;
  for(i=4;;i++){
      f=0;
      for(j=2;j<i;j++){
          if(i%j==0){
          f=1;
          break;
          }
      }
      if(f!=0){
          int p=n-i;
          f=0;
          for(j=2;j<p;j++){
          if(p%j==0){
          f=1;
          break;
          }
          }
          if(f!=0){
              cout << i<<" "<<p;
              break;
        }
        continue;
       }
      
     }
    }
        
    
   
 