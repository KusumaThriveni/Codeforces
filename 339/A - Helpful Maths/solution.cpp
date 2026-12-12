#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    vector<int>v;
    for(int i=0;i<s.length();i++){
        if(s[i]=='+')
        continue;
        else
        v.push_back(s[i] - '0');
    }
    sort(v.begin(),v.end());
    for(int k=0;k<v.size();k++){
        cout<<v[k];
        if (k < v.size() - 1) 
            cout << "+";
    }
}
    