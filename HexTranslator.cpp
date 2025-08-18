#include <iostream>
#include <iomanip>
#include <thread>
#include <chrono>

using namespace std;
using namespace this_thread;
using namespace chrono;

int main() {
    cout << "enter anything, and I'll convert it to hexadecimal.\n";
    
    while (true) {
        sleep_for(milliseconds(500));

        cout << "enter here: ";
        string input;
        getline(cin, input);

        for (char c : input) {
            cout << hex << setw(2) << setfill('0') << (int)(unsigned char)c << " ";
        }

        cout << endl;
    }

    return 0;
}
