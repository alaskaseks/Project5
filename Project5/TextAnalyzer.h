#pragma once
#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;

class TextAnalyzer
{
    string inputFile = "InputText.txt";
    string outputFile = "WordFrequency.txt";
    string inputText;
    map<string, int> wordCount;

public:
    void enterText();
    void analyzeText();
    void showAllWords();
    void showMostFrequent();
    void saveToFile();
};
