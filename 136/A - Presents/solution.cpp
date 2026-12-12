#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
 
    int A[101];
 
    for(int i = 1; i <= n; i++) {
        cin >> A[i];
    }
 
    for(int k = 1; k <= n; k++) {
        for(int j = 1; j <= n; j++) {
            if(A[j] == k) {
                cout << j << " ";
                break;
            }
        }
    }
 
    return 0;
}