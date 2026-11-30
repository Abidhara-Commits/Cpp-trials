#include <iostream>
#include <string>

using namespace std;

string enc(string t, int s) {
    int k = ((s % 26) + 26) % 26;

    for (char& c : t) {
        if (c >= 'a' && c <= 'z') {
            c = static_cast<char>('a' + (c - 'a' + k) % 26);
        } else if (c >= 'A' && c <= 'Z') {
            c = static_cast<char>('A' + (c - 'A' + k) % 26);
        }
    }

    return t;
}

int main() {
    string w;
    int s;

    cout << "Enter a word or text: ";
    getline(cin, w);

    cout << "Enter the shift number: ";
    cin >> s;

    string res = enc(w, s);
    cout << "Encrypted output: " << res << '\n';

    return 0;
}