//
// Created by hawsin on 2/5/26.
//

#include "markov.h"
using namespace std;
#include <string>
#include <iostream>

//Function 1: readWordsFromFile
int readWordsFromFile(string filename, string words[], int maxWords) {
    return 0;
}

//function 2: buildMarkovChain
int buildMarkovChain(const string words[], int numWords, int order,
                 string prefixes[], string suffixes[],
                 int maxChainSize) {
    return 0;
}

//function 3: getRandomSuffix
string getRandomSuffix(const string prefixes[], const string suffixes[],
                        int chainSize, string currentPrefix) {
    return "";
}

//function 4: getRandomPrefix
string getRandomPrefix(const string prefixes[], int chainSize) {
    return "";
}

//function 5: generateText
string generateText(const string prefixes[], const string suffixes[],
                     int chainSize, int order, int numWords) {
    return "";
}

//function 6: joinWords(helper)
string joinWords(const string words[], int startIndex, int count) {
    string result = "";
    for (int i = 0; i < count - 1; i++) {
        result += words[startIndex + i];
        if (i != count - 2) {
            result += " ";
        }
    }
    return result;
}