#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        bool used[26] = {false};
        int count = 0;
        for (int i = 0; i < n; i++) {
            count++;
            int x = s[i] - 'A';
            if (used[x] == false) {
                count++;
                used[x] = true;
            }
        }

        cout << count << endl;
    }
}
