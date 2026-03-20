#include <iostream>
using namespace std;
int main(){
    int a, b, choice;
    cout << "Enter two number: ";
    cin >> a >> b;

    cout << "1.Add  2.Sub  3.Mul 4.Div\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice){
        case 1:
        cout << "Sum = " << a + b;
        break;
        case 2:
        cout << "Sub = " << a - b;
        break;
        case 3:
        cout << " Mul = " << a * b;
        break;
        case 4:
        cout << " Div = " << a / b;
        break;
        default:
        cout << "Invalid choice";
    }
    return 0;
}