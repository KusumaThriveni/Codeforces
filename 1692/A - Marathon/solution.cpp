#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    while (n--) {
        int A[4];
        for (int i = 0; i < 4; i++) {
            cin >> A[i];
        }
        int c = 0;
        for (int i = 1; i < 4; i++) {
            if (A[0] < A[i]) {
                c++;
            }
        }
        cout << c << "
";
    }
    return 0;
}