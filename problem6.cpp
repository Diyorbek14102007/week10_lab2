#include <iostream>
#include <string>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; s[i] != '0'; i++) {
        char c = s[i];

        if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }

        if (c >= 'a' && c <= 'z') {
            counts['a']++;
        }
    }
}

int main() {
    string input;
    getline(cin, input);

    int counts[26] = {0};

    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << char('a' + i) << ":" << counts[i] << endl;
        }
    }

    return 0;
}