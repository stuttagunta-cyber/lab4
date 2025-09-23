#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string name;
    int score;
    int total = 0;
    int count = 0;
    double average;
    char grade;
    string result;
    char saveOption;

    cout << "Enter student's full name: ";
    getline(cin, name);

    cout << "Enter test scores (Type -1 to print the grade report): ";
    cin >> score;
    while (score != -1) {
        total = total + score;
        count = count + 1;
        cin >> score;
    }

    if (count > 0) {
        average = static_cast<double>(total) / count;

        switch ((int)average / 10) {
            case 10:
            case 9: grade = 'A'; break;
            case 8: grade = 'B'; break;
            case 7: grade = 'C'; break;
            case 6: grade = 'D'; break;
            default: grade = 'F';
        }

        result = (average >= 60) ? "PASS" : "FAIL";

        cout << "Grade Report" << endl;
        cout << left
             << setw(20) << "Name"
             << setw(10) << "Average"
             << setw(8)  << "Grade"
             << setw(8)  << "Result" << endl;

        cout << left
             << setw(20) << name
             << setw(10) << average
             << setw(8)  << grade
             << setw(8)  << result << endl;

        cout << "Do you want to save this table? (Type y or Y for Yes): ";
        saveOption = cin.get();
        saveOption = cin.get();

        if (saveOption == 'y' || saveOption == 'Y') {
            cout << "Saved" << endl;
        }
    }
    else {
        cout << "No scores entered." << endl;
    }

    return 0;
}