//
// Created by hawsin on 2/5/26.
//

#ifndef MARKOV_CHAIN_MARKOV_H
#define MARKOV_CHAIN_MARKOV_H

using namespace std;
#include <iostream>
#include <string>

class markov {
    public:

    int readWordsFromFile(string filename, string words[], int maxWords);

    int buildMarkovChain(const string words[], int numWords, int order,
                     string prefixes[], string suffixes[],
                     int maxChainSize);

    string getRandomSuffix(const string prefixes[], const string suffixes[],
                            int chainSize, string currentPrefix);

    string getRandomPrefix(const string prefixes[], int chainSize);

    string generateText(const string prefixes[], const string suffixes[],
                         int chainSize, int order, int numWords);

    string joinWords(const string words[], int startIndex, int count);
};


#endif //MARKOV_CHAIN_MARKOV_H