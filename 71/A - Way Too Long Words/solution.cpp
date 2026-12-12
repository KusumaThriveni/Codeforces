#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
   cin >> n;
   for(int i=0;i<n;i++){
       string s;
       cin >> s;
       int a;
       if(s.size()>10)
       {
           a=s.length();
           cout << s[0]<< a-2<<s[a-1]<<"
";
       }
       else
       cout << s << "
";
   }
}