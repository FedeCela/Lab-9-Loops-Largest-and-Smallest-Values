
#include <iostream>
using namespace std;

int main() {
    int number;
    int largest;
    int smallest;
    bool has_data = false;

    cout << "Enter an integer (-99 to stop): ";
    cin >> number;

    while (number != -99) {
        if (has_data == false) {
            largest = number;
            smallest = number;
            has_data = true;
        } else {
            if (number > largest) {
                largest = number;
            }

            if (number < smallest) {
                smallest = number;
            }
        }

        cout << "Enter an integer (-99 to stop): ";
        cin >> number;
    }

    if (has_data == true) {
        cout << "Smallest number: " << smallest << endl;
        cout << "Largest number: " << largest << endl;
    } else {
        cout << "No data values were entered." << endl;
    }

    return 0;
}

