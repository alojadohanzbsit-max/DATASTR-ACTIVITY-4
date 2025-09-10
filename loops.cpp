#include <iostream>
using namespace std;

int main() {
    
    cout << "Using FOR loop:" << endl;
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }
    cout << endl;

    cout << "Using WHILE loop:" << endl;
    int j = 5;
    while (j >= 1) {
        cout << j << " ";
        j--;
    }
    cout << endl;

    int num;
    do {
        cout << "Enter a positive number: ";
        cin >> num;
        if (num <= 0) {
            cout << "Invalid input. Try again." << endl;
        }
    } while (num <= 0);

    cout << "You entered a positive number: " << num << endl;

    return 0;
}
