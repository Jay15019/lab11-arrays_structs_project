#ifndef OBSERVATION_H
#define OBSERVATION_H

#include <string> // Provides the string fields used by each observation

struct Observation {
    int id = 0; // Initializes the identifier before data is entered

    std::string state; // Stores the state name
    std::string county; // Stores the county name

    int votesCandidateA = 0;
    int votesCandidateB = 0;
    double shareCandidateA = 0.0;
    double shareCandidateB = 0.0;

    bool isEmpty = true; // Marks each newly created slot as available
};

#endif