#pragma once
#include <string>
#include <vector>

using namespace std;

struct Topic {
    string name;
    string difficulty;
    string lastReviewedDate;
};

class TopicManager {
private:
    vector<Topic> topics;
    string filename;

public:
    TopicManager(const string& file);
    void loadTopics();
    void saveTopics();
    void addTopic();
    void viewTopics();
    void deleteTopic();
    void showRevisionReminders();
    vector<Topic>& getTopics();
};