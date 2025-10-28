#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (isupper(ch))
        cout << "Lowercase: " << (char)tolower(ch);
    else
        cout << "Character is already lowercase.";

    cout << endl;
    return 0;
}
