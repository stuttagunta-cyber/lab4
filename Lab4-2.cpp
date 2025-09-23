#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <fstream>
using namespace std;

int main() {
    srand(time(0));
    char option;
    int correct = 0;
    int wrong = 0;

    do {
        cout << endl;
        cout << "Math Practice Menu" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Statistics" << endl;
        cout << "Q. Quit" << endl;
        cout << "Choose an option: ";
        cin >> option;

        if (option == '1' || option == '2' || option == '3' || option == '4') {
            while (true) {
                int a = rand() % 20 + 1;
                int b = rand() % 20 + 1;
                int answer;
                int userAns;

                if (option == '1') {
                    cout << a << " + " << b << " = ";
                    answer = a + b;
                } else if (option == '2') {
                    cout << a << " - " << b << " = ";
                    answer = a - b;
                } else if (option == '3') {
                    cout << a << " * " << b << " = ";
                    answer = a * b;
                } else {
                    cout << a * b << " / " << a << " = ";
                    answer = b;
                }

                cin >> userAns;

                if (userAns == -999) {
                    break;
                }

                if (userAns == answer) {
                    cout << "Correct" << endl;
                    correct = correct + 1;
                } else {
                    cout << "Wrong. Answer = " << answer << endl;
                    wrong = wrong + 1;
                }
            }
        } else if (option == '5') {
            cout << "Statistics" << endl;
            cout << "Correct: " << correct << endl;
            cout << "Wrong: " << wrong << endl;
            cout << "Total: " << correct + wrong << endl;

            ofstream outFile("results.txt");
            outFile << "Correct: " << correct << endl;
            outFile << "Wrong: " << wrong << endl;
            outFile << "Total: " << correct + wrong << endl;
            outFile.close();
            cout << "Results saved to results.txt" << endl;
        }

    } while (option != 'Q' && option != 'q');

    cout << "Goodbye" << endl;
    return 0;
}