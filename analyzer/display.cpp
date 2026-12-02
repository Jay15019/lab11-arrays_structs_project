#include <iostream> // Provides cout and endl
#include <iomanip> // Provides aligned fields and decimal formatting
#include "display.h" // Checks the definition against its declared prototype
using namespace std;

void displayObservation(Observation observation) {
    cout << left << setw(10) << observation.id
         << setw(15) << observation.state
         << setw(20) << observation.county
         << setw(10) << observation.votesCandidateA
         << setw(10) << observation.votesCandidateB
         << setw(10) << fixed << setprecision(2) << observation.shareCandidateA
         << setw(10) << fixed << setprecision(2) << observation.shareCandidateB;

    cout << endl; // Ends the row after all its fields have been displayed
}