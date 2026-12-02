#include <iostream> // Provides console input and output
#include <iomanip> // Provides table formatting
#include <limits> // Supports discarding invalid numeric input
#include "observation.h" // Provides the record type and initial member values
#include "display.h" // Provides the single-observation display prototype
using namespace std;

int main() {
    const int CAPACITY = 100; // Preserves the capacity required by the final project
    int requestedObservations = 0;
    int menuChoice = 0;

    Observation observations[CAPACITY];

    do {
        cout << "Enter the number of observations to record (1-3): ";
        cin >> requestedObservations;
        if (cin.fail() || requestedObservations < 1 || requestedObservations > 3) {
            cin.clear(); // Clears the error state
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discards invalid input
            cout << "Invalid input. Please enter a number between 1 and 3." << endl;
        }
    } while (requestedObservations < 1 || requestedObservations > 3);

    for (int i = 0; i < requestedObservations; i++) {
        // Read observation data (example placeholders - replace with actual input logic)
        observations[i].id = i + 1;
        observations[i].isEmpty = false;
    }

    do { // Repeats the prototype menu without repeating the initial data entry
        cout << "\nCoRe Data Analyzer - Lab 11 prototype\n";
        cout << "1. Display Data Frame\n11. Exit application\n";
        cout << "Enter option number: ";

        cin >> menuChoice;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a valid option." << endl;
        }

        switch (menuChoice) {
            case 1: {
                cout << "Observation Data Frame" << endl;
                cout << "------------------------" << endl;

                int displayedCount = 0;
                for (int i = 0; i < requestedObservations; i++) {
                    if (!observations[i].isEmpty) {
                        displayObservation(observations[i]);
                        displayedCount++;
                    }
                }
                if (displayedCount == 0) {
                    cout << "No observations to display." << endl;
                }

                break;
            }
            case 11:
                cout << "Session ended." << endl; // Confirms the selected exit action
                break;
            default:
                cout << "Invalid option." << endl; // Handles a numeric option outside the prototype menu
                break;
        }
    } while (menuChoice != 11);

    return 0;
}
/*
 * Analysis:
 * 1. Why can observation ID 151 be stored at array index 0?
 *   Because the array index starts at 0, and the ID is just a value assigned to that index; the ID does not dictate the storage location in the array.
 * 2. What initializes unused slots as empty, and when does a slot become occupied?
 *   The isEmpty member of each Observation struct is initialized to true, marking unused slots as empty.
 *   A slot becomes occupied when an observation is added to it, setting isEmpty to false.
 * 3. Why does Display examine the capacity but print only occupied observations?
 *   To ensure that it does not attempt to access uninitialized or empty slots, which could lead to undefined behavior or incorrect output.
 * 4. What record is passed to displayObservation on each function call, and is it a copy?
 *   A copy of the Observation record is passed to displayObservation on each function call.
 * 5. Why does the build command include main.cpp and display.cpp but not the headers?
 *   Because the headers are included in the source files and are not compiled separately; they provide declarations for the compiler to use during compilation of the source files.
 */