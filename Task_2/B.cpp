#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    cin >> s;
    bool ok = true;
    for (int i = 1; i < s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            ok = false;
        }
    }

    if (ok == true) {
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= 'a' && s[i] <= 'z') {
                s[i] = s[i]-32;
            } else {
                s[i] = s[i]+32;
            }
        }
    }
    cout << s << endl;
}
