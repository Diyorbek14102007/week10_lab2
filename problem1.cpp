#include <iostream>
using namespace std;
void search(string& s, char& key) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout <<"found!" << endl;
            return;
        }

    }
    cout <<" not found";
}
int main() {
    string text;
    char ch;
    cout << "Enter Text: ";
    getline(cin, text);
    cin >> ch;
    search(text, ch);
    return 0;
}