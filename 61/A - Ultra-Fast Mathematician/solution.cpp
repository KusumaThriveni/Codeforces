#include <bits/stdc++.h>
using namespace std;
 
int main() {
    // Read directly as strings to preserve leading zeros (e.g., "0101")
    string ns1, ns2;
    cin >> ns1 >> ns2;
 
    string s = "";
    for (int i = 0; i < ns1.length(); i++) {
        if (ns1[i] != ns2[i]) {
            s += '1';
        } else {
            s += '0';
        }
    }
    cout << s << endl;
    return 0;
}