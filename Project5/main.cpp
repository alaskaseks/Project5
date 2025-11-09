#include "TextAnalyzer.h"

int main()
{
    TextAnalyzer analyzer;
    analyzer.enterText();
    analyzer.analyzeText();
    analyzer.showAllWords();
    analyzer.showMostFrequent();
    analyzer.saveToFile();
}

