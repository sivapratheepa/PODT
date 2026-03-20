#include <iostream>
using namespace std;
int main(){
    int a, b, c;
    cout << "Enter 3 number: ";
    cin >> a >> b >> c;

    if(a > b && a > c){
        cout << "A is largest";
    }
    else if(b > c){
        cout << "B is largest";
    }
    else{
        cout << "c is largest";
    }
    return 0;
}