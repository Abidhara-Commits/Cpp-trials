#include <iostream>
#include <string>

using namespace std;

void greetUser(const string& name) {
    cout << "hello  " << name << "\n";
}

int main() {
    string name;
    cout << "Enter your name: ";
    getline(cin, name);

    greetUser(name);
    return 0;
}