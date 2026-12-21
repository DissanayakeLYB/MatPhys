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

int* findCenturyCode(int year) {

    int century = year;

    while ( century > 100 ) {
        century = century / 10 ;
    };

    int* centuryCode = new int(century % 4);

    if (  *centuryCode == 0 ) {
        *centuryCode = 2; 
    } else if (  *centuryCode == 1) {
        *centuryCode = 0;
    } else if (  *centuryCode == 2 ) { 
        *centuryCode = 5;
    } else if (  *centuryCode == 3 ) {
        *centuryCode = 3;
    };

    return centuryCode;

};

int main() {

    int* date = inputDate();
    int* centuryCode = findCenturyCode(date[0]);

    for (int i=0; i<3; i++) {
        cout << date[i] << "\n";
    };

    cout << "Century Code = " << *centuryCode << endl;

    delete[] date;
    delete centuryCode;

    return 0;
};
