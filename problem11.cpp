#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int upper = 0, lower = 0;

    // Count uppercase and lowercase
    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            upper++;
        } else {
            lower++;
        }
    }