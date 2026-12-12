#include<bits/stdc++.h>
using namespace std;
int main(){
     int T;
     cin>>T;
     for(int i=1;i<=T;i++){
         int N;
         cin>>N;
         int A[N];
         for(int i=0;i<N;i++){
             cin>>A[i];
         }
         int B[N],j=0;
         for(int i=0;i<N;i++){
             int flag=0;
             for(int p=2;p<=100;p+=3){
                 if(A[i]==p){
                     flag=1;
                     break;
                 }
             }
             if(flag==0){
                 B[j++]=A[i];
             }
         }
         if(j>0){
         int min=B[0];
         for(int k=0;k<j;k++){
             if(min>B[k]){
                 min=B[k];
             }
         }
         cout<<min;
         }
         else{
             cout<<"-1";
         }
         cout<<"
";
     }
}