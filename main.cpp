#include "TopicManager.h"
#include "TimeLogger.h"
#include "FlashcardManager.h"
#include "utils.h"
#include <iostream>

using namespace std;

int main() {
    TopicManager tm("topics.txt");
    TimeLogger tl("time_logs.txt");
    FlashcardManager fm("flashcards.txt");

    int choice;
    while (true) {
        cout << "\n=============================\n";
        cout << "🧠 StudyBuddy++ Menu\n";
        cout << "=============================\n";
        cout << "1. Add New Topic\n";
        cout << "2. View All Topics\n";
        cout << "3. Log Study Time\n";
        cout << "4. Show Study Stats\n";
        cout << "5. View Revision Reminders\n";
        cout << "6. Delete Topic\n";
        cout << "7. Add Flashcard\n";
        cout << "8. Start Flashcard Quiz\n";
        cout << "9. View Weekly Graph\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore(); // clear buffer

        switch (choice) {
            case 1: tm.addTopic(); break;
            case 2: tm.viewTopics(); break;
            case 3: tl.logStudyTime(); break;
            case 4: tl.showStats(); break;
            case 5: tm.showRevisionReminders(); break;
            case 6: tm.deleteTopic(); break;
            case 7: fm.addFlashcard(); break;
            case 8: fm.startQuiz(); break;
            case 9: tl.showAsciiGraph(); break;
            case 0: return 0;
            default: cout << "❌ Invalid choice!\n";
        }
    }
}
