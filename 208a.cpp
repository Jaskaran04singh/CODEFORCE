#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    string t;
    for (size_t i = 0; i < s.length(); ) {
        if (i + 2 < s.length() && s[i] == 'W' && s[i + 1] == 'U' && s[i + 2] == 'B') {
            if (!t.empty() && t.back() != ' ') {
                t += ' ';
            }
            i += 3;
        } else {
            t += s[i];
            i++;
        }
    }
    cout << t << endl;
    return 0;
}