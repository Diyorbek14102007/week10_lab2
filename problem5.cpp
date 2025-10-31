#include <iostream>
#include <string>
using namespace std;

void countLetters(string s) {
    int letters[26] = {0};

    for (char c : s) {
        if (isalpha(c)) {
            letters[tolower(c) - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (letters[i] > 0) {
            cout << char('a' + i) << ": " << letters[i] << endl;
        }
    }
}