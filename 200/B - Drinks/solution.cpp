#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n;
    cin >> n;
    double s = 0;
    for (int i = 0; i < n; i++) {
        int p;
        cin >> p;
        s += p;
    }
    cout << fixed << setprecision(12) << s / n << "
";
    return 0;
}