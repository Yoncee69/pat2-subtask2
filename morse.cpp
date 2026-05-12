// 112503535

#include <iostream>

using namespace std;

int main() {
    // Morse code for A-Z
    const char* morse[] = {
        ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---",
        "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", "...", "-",
        "..-", "...-", ".--", "-..-", "-.--", "--.."
    };

    char message[100];

    // Entering messege
    cout << "Enter a message in english (A-Z characters only): ";
    cin.getline(message, 100);

    cout << "\nMorse Code Translation:\n";

    // Translatng each character
    for (int i = 0; message[i] != '\0'; i++) {
        char ch = message[i];

        // Converting lowercase to uppercase manually
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32;
        }

        // Checking if it's a valid uppercase letter
        if (ch >= 'A' && ch <= 'Z') {
            int index = ch - 'A';
            cout << ch << ": " << morse[index] << endl;
        }
    }

    cout << "\nFull Morse code massage:";

    for (int i = 0; message[i] != '\0'; i++) {
        char ch = message[i];

        // Converting lowercase to uppercase
        if (ch >= 'a' && ch <= 'z') {
            ch = ch - 32;
        }

        if (ch >= 'A' && ch <= 'Z') {
            int index = ch - 'A';
            cout << morse[index] << "   ";
        }
    }

       // End of loop
    cout << endl;

       // Programming successfull
    return 0;
}
