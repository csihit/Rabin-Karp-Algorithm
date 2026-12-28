
#include <iostream>
#include <string>

using namespace std;

const int BASE = 256;
const int MOD = 101;

// Rabin-Karp Pattern Search using Rolling Hash
bool rabinKarp(const string &text, const string &pattern) {
    int n = (int)text.length();
    int m = (int)pattern.length();

    if (m > n || m == 0)
        return false;

    int h = 1;
    int patternHash = 0;
    int textHash = 0;

    // Calculate BASE^(m-1) % MOD
    for (int i = 0; i < m - 1; i++) {
        h = (h * BASE) % MOD;
    }

    // Calculate the pattern hash and initial text window hash
    for (int i = 0; i < m; i++) {
        patternHash = (BASE * patternHash + pattern[i]) % MOD;
        textHash = (BASE * textHash + text[i]) % MOD;
    }

    bool found = false;

    // Slide the window over the text
    for (int i = 0; i <= n - m; i++) {

        // Compare hash values
        if (patternHash == textHash) {
            int j = 0;

            // Verify characters to avoid hash collision errors
            while (j < m && text[i + j] == pattern[j]) {
                j++;
            }

            if (j == m) {
                cout << "Pattern found at index " << i << endl;
                found = true;
            }
        }

        // Calculate the rolling hash for the next window
        if (i < n - m) {
            textHash =
                (BASE * (textHash - text[i] * h) + text[i + m]) % MOD;

            if (textHash < 0) {
                textHash += MOD;
            }
        }
    }

    return found;
}

int main() {
    string text, pattern;

    cout << "Enter the text: ";
    cin >> text;

    cout << "Enter the pattern: ";
    cin >> pattern;

    cout << "\nMatches Found:\n";

    if (!rabinKarp(text, pattern)) {
        cout << "No pattern found." << endl;
    }

    return 0;
}

