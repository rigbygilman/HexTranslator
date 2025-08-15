#include <iostream>
#include <iomanip>  // for hex and setw (just learned about them lol)
using namespace std;

int main() {
    cout << "enter stuff, and i'll convert them to hexidecimal:\n";
    // input stuffs
    string input;
    cin >> input;

    for (int i = 0; input[i] != '\0'; ++i) {
        // print each character as a two-digit hexadecimal
        cout << hex << setw(2) << setfill('0') << (int)(unsigned char)input[i] << " ";
    }

    return 0;
}
