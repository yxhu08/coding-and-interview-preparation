
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    cout << "Enter a string: ";
    cin >> s;

    int freq[256] = {0};

    // Step 1: Count frequencies
    for (int i = 0; i < s.length(); i++) {
        freq[(unsigned char)s[i]]++;
    }

    // Step 2: Find first non-repeating character
    bool found = false;

    for (int i = 0; i < s.length(); i++) {
        if (freq[(unsigned char)s[i]] == 1) {
            cout << "First non-repeating character: "
                 << s[i];

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "No non-repeating character found";
    }

    return 0;
}
