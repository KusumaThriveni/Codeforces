#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int N;
    cin>>N;
    for(int i=1;i<=N;i++){
        string s;
        cin>>s;
        int l=s.size();
        if(l>10){
            cout<<s[0]<<l-2<<s[l-1]<<"
";
        }
        else{
            cout<<s<<"
";
        }
    }
}