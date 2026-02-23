#include <iostream>
#include <stack>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

int main() {
    stack<char, vector<char>> myStack;
    string line;
    ifstream inFile("test.txt");

    if (!inFile) {
        cout << "Error opening file. Make sure text.txt exists in the same directory.\n";
        return 1;
    }

    while (getline(inFile, line)) {
        // Clear stack for new line
        while (!myStack.empty()) {
            myStack.pop();
        }

        bool isValid = true;

        // Process each character in the line
        for (char c : line) {
            // Push opening delimiters onto stack
            if (c == '{' || c == '(' || c == '[') {
                myStack.push(c);
            }
            // Check closing delimiters
            else if (c == '}' || c == ')' || c == ']') {
                if (myStack.empty()) {
                    isValid = false;

                }
                char top = myStack.top();
                if ((c == '}' && top == '{') ||
                    (c == ')' && top == '(') ||
                    (c == ']' && top == '[')) {
                    myStack.pop();
                } else {
                    isValid = false;
                }
            }
        }

        // Check if all delimiters were matched
        if (!myStack.empty()) {
            isValid = false;
        }

        // Output results
        cout << "The Phrase " << line;
        if (isValid) {
            cout << " is delimited correctly.\n";
        } else {
            cout << " is not delimited correctly.\n";
            cout << "Check these delimiters for a match: ";

            // Print remaining unmatched delimiters
            stack<char, vector<char>> tempStack;
            while (!myStack.empty()) {
                tempStack.push(myStack.top());
                myStack.pop();
            }
            while (!tempStack.empty()) {
                cout << tempStack.top() << " ";
                tempStack.pop();
            }
            cout << "\n";
        }
        cout << endl;
    }

    inFile.close();
    return 0;
}
