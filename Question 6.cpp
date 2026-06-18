#include<iostream>

using namespace std;

main() {
    char c;
    cout << "Input a character: ";
    cin >>c;

    if (isupper(c)) {
        cout << "Uppercase letter";
    } else {
        cout << "Not an uppercase letter";
    }

    return 0;
}
	
