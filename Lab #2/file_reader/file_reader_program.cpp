#include <iostream>
#include <fstream>
#include <string>
#include <limits>

using namespace std;

int main() {
    string filename;
    ifstream file;
    string line;
    int lineNumber = 0;
    const int LINES_PER_PAGE = 24;

    // Request file name
    cout << "Enter the file name: ";
    cin >> filename;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  // Clear input buffer

    // Test for file opening
    file.open(filename);
    if (!file.is_open()) {
        cout << "Error opening file. Please check if the file exists and try again." << endl;
        return 1;
    }

    // Read and display lines
    while (getline(file, line)) {
        lineNumber++;
        cout << lineNumber << ": " << line << endl;

        // Pause after every 24 lines
        if (lineNumber % LINES_PER_PAGE == 0) {
            cout << string(8, ' ') << "Press Enter to continue...";
            cin.get();
        }
    }


    file.close();
    return 0;
}
