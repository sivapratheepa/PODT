#include <iostream>
using namespace std;

int main() {
    int choice;

    do {
        cout << "\n1. Hello\n2. Bye\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1)
            cout << "Hello\n";
        else if(choice == 2)
            cout << "Bye\n";
        else if(choice == 0)
            cout << "Exiting...\n";
        else
            cout << "Invalid choice\n";

    } while(choice != 0);

    return 0;
}