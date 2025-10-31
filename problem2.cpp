#include <iostream>
#include <string>
using namespace std;

string reverse(string s) {
    string result = "";
    for (int i = s.length() - 1; i >= 0; i--) {
        result += s[i];
    }
    return result;
}