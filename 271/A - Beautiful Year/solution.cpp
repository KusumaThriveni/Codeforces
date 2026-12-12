#include<bits/stdc++.h>
using namespace std;
int main(){
    int y;
    cin >>y;
    for(int i=y+1;;i++){
        string s=to_string(i);
        set<int>s1;
        for(char c:s)
        s1.insert(c);
        if(s.size()==s1.size()){
            cout <<i;
            break;
        }
    }
    }