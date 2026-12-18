#include<bits/stdc++.h>
using namespace std;
 
int main(){
      int T;
      cin>>T;
      for(int i=1;i<=T;i++){
          int N;
          cin>>N;
          string s;
          cin>>s;
          int a=0,b=0,c=0,d=0,e=0;
          if(s.size()==5){
          
        if (count(s.begin(), s.end(), 'T') == 1) c = 1;
        if (count(s.begin(), s.end(), 'i') == 1) a = 1;
        if (count(s.begin(), s.end(), 'm') == 1) b = 1;
        if (count(s.begin(), s.end(), 'u') == 1) d = 1;
        if (count(s.begin(), s.end(), 'r') == 1) e = 1;
          if((a+b+c+d+e)==s.size()){
              cout<<"YES";
          }
          else{
              cout<<"NO";
          }
          }
          else{
              cout<<"NO";
          }
          cout<<"
";
      }
}