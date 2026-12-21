#include<bits/stdc++.h>
using namespace std;
 
int main(){
     int T;
     cin>>T;
     int c=0;
     for(int i=1;i<=T;i++){
         string s;
         cin>>s;
         if(s[0]=='X'){
             if(s[1]=='+'){
                 c=c+1;
             }
             else{
                 c=c-1;
             }
         }
         else if(s[0]=='+'){
             c=c+1;
         }
         else{
             c=c-1;
         }
     }
     cout<<c;
     cout<<"
";
}