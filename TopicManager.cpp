#include "TopicManager.h"
#include "utils.h"
#include <iostream>
#include <fstream>

using namespace std;

TopicManager::TopicManager(const string& file) : filename(file) {
    loadTopics();
}

void TopicManager::loadTopics() {
    topics.clear();
    ifstream in(filename);
    string name, difficulty, lastDate;
    while (getline(in, name) && getline(in, difficulty) && getline(in, lastDate)) {
        topics.push_back({name, difficulty, lastDate});
    }
}

void TopicManager::saveTopics() {
    ofstream out(filename);
    for (const auto& t : topics) {
        out << t.name << "\n" << t.difficulty << "\n" << t.lastReviewedDate << "\n";
    }
}

void TopicManager::addTopic() {
    Topic t;
    cin.ignore();
    cout << "Enter topic name: ";
    getline(cin, t.name);
    cout << "Enter difficulty (Easy/Medium/Hard): ";
    getline(cin, t.difficulty);
    t.lastReviewedDate = getTodayDate();
    topics.push_back(t);
    saveTopics();
    cout << "✅ Topic added!\n";
}

void TopicManager::viewTopics() {
    cout << "\n📋 All Topics:\n";
    if (topics.empty()) {
        cout << "No topics available.\n";
        return;
    }
    int i = 1;
    for (const auto& t : topics) {
        cout << i++ << ". " << t.name
             << " | Difficulty: " << t.difficulty
             << " | Last Reviewed: " << t.lastReviewedDate << "\n";
    }
}

void TopicManager::deleteTopic() {
    viewTopics();
    if (topics.empty()) return;

    int choice;
    cout << "\nEnter the topic number to delete: ";
    cin >> choice;

    if (choice < 1 || choice > topics.size()) {
        cout << "❌ Invalid selection.\n";
        return;
    }

    cout << "🗑️ Deleted: " << topics[choice - 1].name << "\n";
    topics.erase(topics.begin() + choice - 1);
    saveTopics();
}

void TopicManager::showRevisionReminders() {
    cout << "\n🔔 Topics Due for Revision:\n";

    string today = getTodayDate();
    bool anyDue = false;

    for (const auto& t : topics) {
        int days = getDaysBetween(t.lastReviewedDate, today);
        if (days == 1 || days == 3 || days == 7 || days == 15 || days == 30) {
            cout << "- " << t.name << " (Last reviewed " << days << " days ago)\n";
            anyDue = true;
        }
    }

    if (!anyDue) {
        cout << "✅ No topics need revision today!\n";
    }
}

vector<Topic>& TopicManager::getTopics() {
    return topics;
}