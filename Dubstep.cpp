#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >> s;

    bool isFirstWord = true;

    for (int i = 0; i < s.length(); ) {
        // Check if the current substring matches "WUB"
        if (i + 2 < s.length() && s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B') {
            i += 3; // Skip the "WUB"
        } else {
            // If it's a new word and not the very first word, add a space
            if (!isFirstWord) {
                cout << " ";
            }
            
            // Print the word until we hit another "WUB" or the end of the string
            while (i < s.length() && !(i + 2 < s.length() && s[i] == 'W' && s[i+1] == 'U' && s[i+2] == 'B')) {
                cout << s[i];
                i++;
            }
            
            isFirstWord = false; // Subsequent words will now need a space before them
        }
    }

    cout << endl;
    return 0;
}
