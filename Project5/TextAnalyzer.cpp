#include "TextAnalyzer.h"

void TextAnalyzer::enterText()
{
    cout << "Enter text: ";
    getline(cin, inputText);

    ofstream file(inputFile);
    if (file.is_open()) {
        file << inputText;
        file.close();
    }
}

void TextAnalyzer::analyzeText()
{
    ifstream file(inputFile);
    string word;

    if (!file.is_open()) {
        cout << "Failed to open input file.\n";
        return;
    }

    cout << "\nWords found:\n";

    while (file >> word) {
        while (!word.empty() && ispunct(word.front())) word.erase(0, 1);
        while (!word.empty() && ispunct(word.back())) word.pop_back();

        for (size_t i = 0; i < word.size(); i++) {
            if (word[i] >= 'A' && word[i] <= 'Z') {
                word[i] = word[i] - 'A' + 'a';
            }
        }

        if (!word.empty()) {
            wordCount[word]++;
            cout << word << " ";
        }
    }

    file.close();
}

void TextAnalyzer::showAllWords()
{
    cout << "\n\nWord frequency:\n";
    for (const auto& pair : wordCount) {
        cout << pair.first << ": " << pair.second << endl;
    }
}

void TextAnalyzer::showMostFrequent()
{
    if (wordCount.empty()) {
        cout << "\nNo words found.\n";
        return;
    }

    string maxWord;
    int maxCount = 0;

    for (const auto& pair : wordCount) {
        if (pair.second > maxCount) {
            maxCount = pair.second;
            maxWord = pair.first;
        }
    }

    cout << "\nMost frequent word: '" << maxWord
        << "' (" << maxCount << " times)\n";
}

void TextAnalyzer::saveToFile()
{
    ofstream file(outputFile);
    if (!file.is_open()) {
        cout << "Failed to open output file.\n";
        return;
    }

    for (const auto& pair : wordCount) {
        file << pair.first << ": " << pair.second << endl;
    }

    file.close();
    cout << "\nResults saved to file: " << outputFile << endl;
}
