#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    string str1 = "Hello";
    string str2 = "World";
    string str3;

    //1.length()
    cout << "Length of str1: " << str1.length() << endl;

    //2.append()
    str3 = str1;
    str3.append(" ");
    str3.append(str2);
    cout << "After append: " << str3 << endl;

    //3.+ operator
    string str4 = str1 + " " + str2;
    cout << "Using + operator: " << str4 << endl;

    //4.compare()
    cout << "Compare str1 and str2: " << str1.compare(str2) << endl;

    //5.substr()
    cout << "Substring of str4 (0,5): " << str4.substr(0,5) << endl;

    //6.find()
    cout << "Position of 'World': " << str4.find("World") << endl;

    //7.replace()
    str4.replace(0,5, "Hi");
    cout<<"After replace: " << str4 << endl;

    //8.reverse()
    reverse(str4.begin(), str4.end());
    cout << "After reverse: " << str4 << endl;

    //9.empty()
    if(str4.empty()){
        cout << "String is empty" << endl;
    }else{
        cout << "String is not empty" << endl;
    }

    //10.clear()
    str4.clear();
    cout << "After clear, length: " << str4.length() << endl;

    return 0;
}