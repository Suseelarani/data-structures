#include <iostream>
#include <stack>
using namespace std;

// Function to display elements of the stack
void displayStack(stack<int> s) {
    cout << "Stack elements (top to bottom): ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

int main() {
    stack<int> s;
    int choice, value;

    cout << "----- Stack Operations using STL -----\n";

    do {
        cout << "\n1. Push\n2. Pop\n3. Top\n4. Display\n5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s.push(value);
                cout << value << " pushed to stack.\n";
                break;

            case 2:
                if (!s.empty()) {
                    cout << s.top() << " popped from stack.\n";
                    s.pop();
                } else {
                    cout << "Stack is empty!\n";
                }
                break;

            case 3:
                if (!s.empty())
                    cout << "Top element is: " << s.top() << endl;
                else
                    cout << "Stack is empty!\n";
                break;

            case 4:
                if (!s.empty())
                    displayStack(s);
                else
                    cout << "Stack is empty!\n";
                break;

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
