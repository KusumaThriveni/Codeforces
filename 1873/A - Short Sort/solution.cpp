#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        string s;
        int c=0;
        cin>>s;
        if(s[0]=='a'||s[1]=='b'||s[2]=='c'){
            c=c+1;
        }
        if(c==1){
            cout<<"YES"<<"
";
        }
        else
        cout<<"NO"<<"
";
    }
}