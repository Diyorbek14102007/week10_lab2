#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int v = 0, c = 0;

    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];

        if (ch == 'a'||  ch == 'e'||  ch == 'i'||  ch == 'o'||  ch == 'u' ||
            ch == 'A'||  ch == 'E'|| ch == 'I' || ch == 'O'||  ch == 'U') {
            v++;
            }
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            c++;
        }
    }

    cout << "vowels: " << v << endl;
    cout << "consonants: " << c << endl;

    return 0;
}