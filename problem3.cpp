#include <iostream>
using namespace std;
bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
        return false;
}
int count[26] = {0};
for (int i = 0; i < 26; i++) {
    count[s[i] - 'a']++;
    count[t[i] - 'a']--;
}
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;

}
int main() {
    string s, t;
    cin >> s >> t;
    bool ans = isAnagram(s, t);
    if (ans==true) {
        cout << "YES";
    }else {
        cout << "NO";
    }
    return 0;
}