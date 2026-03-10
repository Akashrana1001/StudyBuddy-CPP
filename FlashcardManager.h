#pragma once
#include <string>
#include <vector>

using namespace std;

struct Flashcard {
    string question;
    string answer;
};

class FlashcardManager {
private:
    string filename;
    vector<Flashcard> cards;
    void loadFlashcards();

public:
    FlashcardManager(const string& file);
    void addFlashcard();
    void startQuiz();
};
