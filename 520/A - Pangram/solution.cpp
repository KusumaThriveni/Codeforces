#include<bits/stdc++.h>
using namespace std;
int main(){
      int n;
      cin>>n;
      string s;
      cin>>s;
      set<char>se;
      for(char c:s){
          se.insert(tolower(c));
      }
      
      if(se.size()==26){
          cout<<"YES";
      }
    else
    cout<<"NO";
}
    