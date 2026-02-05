#include <iostream>
#include "markov.h"
#include "markov.cpp"
using namespace std;
#include <fstream>

int main() {
    std::string testWords[] = {"the", "cat", "sat", "down"};
    std::cout << joinWords(testWords, 0, 2) << std::endl;  // Should print: the cat
    cout << joinWords(testWords, 1, 2) << std::endl;
    std::cout << joinWords(testWords, 1, 3) << std::endl;  // Should print: cat sat down

    return 0;
}