#include "FlashcardManager.h"
#include <iostream>
#include <fstream>

using namespace std;

FlashcardManager::FlashcardManager(const string& file) : filename(file) {
    loadFlashcards();
}

void FlashcardManager::loadFlashcards() {
    cards.clear();
    ifstream in(filename);
    string q, a;
    while (getline(in, q) && getline(in, a)) {
        cards.push_back({q, a});
    }
}

void FlashcardManager::addFlashcard() {
    Flashcard f;
    cin.ignore();
    cout << "Enter question: ";
    getline(cin, f.question);
    cout << "Enter answer: ";
    getline(cin, f.answer);

    ofstream out(filename, ios::app);
    out << f.question << "\n" << f.answer << "\n";

    cout << "✅ Flashcard added!\n";
    cards.push_back(f);
}

void FlashcardManager::startQuiz() {
    if (cards.empty()) {
        cout << "No flashcards to quiz.\n";
        return;
    }

    string ans;
    int score = 0;

    for (auto& f : cards) {
        cout << "\n❓ " << f.question << "\nYour Answer: ";
        getline(cin, ans);
        if (ans == f.answer) {
            cout << "✅ Correct!\n";
            score++;
        } else {
            cout << "❌ Wrong. Correct answer: " << f.answer << "\n";
        }
    }

    cout << "\n🧠 Quiz Complete. Score: " << score << "/" << cards.size() << "\n";
}