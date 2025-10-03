#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <cstdlib>
#include <algorithm>

using namespace std;

void displayWord(const string &word, const vector<bool> &guessed) {
    for (size_t i = 0; i < word.length(); i++) {
        if (guessed[i])
            cout << word[i] << ' ';
        else
            cout << "_ ";
    }
    cout << endl;
}-

bool isWordGuessed(const vector<bool> &guessed) {
    return all_of(guessed.begin(), guessed.end(), [](bool b) { return b; });
}

int main() {
    vector<string> words = {"apple", "banana", "computer", "programming", "hangman", "elephant"};

    srand(static_cast<unsigned int>(time(0)));

    string word = words[rand() % words.size()];

    vector<bool> guessed(word.length(), false);  
    string guessedLetters = "";                 
    int wrongGuesses = 0;
    const int MAX_WRONG = 6;

    cout << "🎯 Welcome to Hangman!\n";
    cout << "Guess the word letter by letter.\n";
    cout << "You have " << MAX_WRONG << " incorrect guesses allowed.\n";

    while (wrongGuesses < MAX_WRONG && !isWordGuessed(guessed)) {
        cout << "\nWord: ";
        displayWord(word, guessed);
        cout << "Wrong guesses left: " << MAX_WRONG - wrongGuesses << endl;
        cout << "Guessed letters: " << guessedLetters << endl;

        char guess;
        cout << "Enter a letter: ";
        cin >> guess;
        guess = tolower(guess);

        if (guessedLetters.find(guess) != string::npos) {
            cout << "You already guessed '" << guess << "'. Try another.\n";
            continue;
        }

        guessedLetters += guess;

        bool correct = false;
        for (size_t i = 0; i < word.length(); i++) {
            if (word[i] == guess) {
                guessed[i] = true;
                correct = true;
            }
        }

        if (correct) {
            cout << "Good guess!\n";
        } else {
            wrongGuesses++;
            cout << " Wrong guess!\n";
        }
    }

    if (isWordGuessed(guessed)) {
        cout << "\n Congratulations! You guessed the word: " << word << endl;
    } else {
        cout << "\nGame over! The word was: " << word << endl;
    }

    return 0;
}
