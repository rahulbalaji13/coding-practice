// A. Bit++
// https://codeforces.com/problemset/problem/282/A
// Date: 2026-12-12

#include <iostream>
#include <string>

using namespace std;

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int x = 0;
    string statement;

    while (n--) {
        cin >> statement;
        // The middle character (index 1) is always '+' for ++X / X++ 
        // and '-' for --X / X--
        if (statement[1] == '+') {
            x++;
        } else {
            x--;
        }
    }

    cout << x << "\n";

    return 0;
}
