#include <iostream>

using namespace std;

int* inputDate() {
    
    int* date = new int[3];

    // year
    cout << "Year: ";
    cin >> date[0];

    // month
    cout << "Month: ";
    cin >> date[1];

    // day
    cout << "Day: ";
    cin >> date[2];

    return date;

};

int main() {

    int* date = inputDate();

    for (int i=0; i<3; i++) {
        cout << date[i] << "\n";
    };

    delete[] date;

    return 0;
};
