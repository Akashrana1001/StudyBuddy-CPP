#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <sstream>
#include <iomanip>
using namespace std;

// ------------------ Topic Class ------------------
class Topic
{
public:
    string name, difficulty;
    int revisionDay;

    Topic(const string &n, const string &d, int r)
        : name(n), difficulty(d), revisionDay(r) {}

    string toString() const
    {
        return name + " " + difficulty + " " + to_string(revisionDay);
    }
};

// ------------------ TopicManager Class ------------------
class TopicManager
{
private:
    vector<Topic> topics;
    const string fileName = "topics.txt";

public:
    void loadTopics()
    {
        topics.clear();
        ifstream file(fileName);
        string line;
        while (getline(file, line))
        {
            stringstream ss(line);
            string n, d;
            int r;
            ss >> n >> d >> r;
            if (!n.empty() && !d.empty())
                topics.emplace_back(n, d, r);
        }
    }

    void deleteTopic()
    {
        if (topics.empty())
        {
            cout << "⚠️ No topics to delete.\n";
            return;
        }

        showTopics();

        int index;
        cout << "\nEnter the topic number to delete (1-" << topics.size() << "): ";
        cin >> index;

        if (index < 1 || index > topics.size())
        {
            cout << "❌ Invalid index.\n";
            return;
        }

        string removed = topics[index - 1].name;
        topics.erase(topics.begin() + index - 1);
        saveTopics();
        cout << "✅ Topic '" << removed << "' deleted.\n";
    }
    void saveTopics() const
    {
        ofstream file(fileName);
        for (const auto &topic : topics)
        {
            file << topic.toString() << "\n";
        }
    }

    void addTopic()
    {
        string name, difficulty;
        cout << "Enter topic name: ";
        cin >> ws;
        getline(cin, name);
        cout << "Enter difficulty (Easy/Medium/Hard): ";
        cin >> difficulty;
        topics.emplace_back(name, difficulty, 1);
        saveTopics();
        cout << "✅ Topic added successfully!\n";
    }

    void showTopics() const
    {
        if (topics.empty())
        {
            cout << "⚠️ No topics available.\n";
            return;
        }

        cout << "\n📚 All Topics:\n";
        cout << left << setw(5) << "#" << setw(20) << "Topic" << setw(10) << "Difficulty" << "Revision Day\n";
        cout << "--------------------------------------------------\n";
        for (size_t i = 0; i < topics.size(); ++i)
        {
            const auto &t = topics[i];
            cout << setw(5) << i + 1 << setw(20) << t.name << setw(10) << t.difficulty << t.revisionDay << "\n";
        }
    }

    const vector<Topic> &getTopics() const
    {
        return topics;
    }
};

// ------------------ TimeTracker Class ------------------
class TimeTracker
{
private:
    const string logFile = "time_logs.txt";

public:
    void logTime()
    {
        int minutes;
        cout << "⏱️ Enter minutes studied today: ";
        cin >> minutes;
        if (minutes <= 0)
        {
            cout << "⚠️ Invalid input.\n";
            return;
        }
        ofstream file(logFile, ios::app);
        file << minutes << "\n";
        cout << "✅ Time logged.\n";
    }

    void showStats() const
    {
        ifstream file(logFile);
        int total = 0, count = 0, min;
        while (file >> min)
        {
            total += min;
            count++;
        }
        if (count == 0)
        {
            cout << "⚠️ No study sessions recorded yet.\n";
            return;
        }
        cout << "📊 You studied " << total << " mins across " << count << " sessions.\n";
        cout << "⏳ Average per session: " << total / count << " mins.\n";
    }
};

// ------------------ Reminder Class ------------------
class Reminder
{
public:
    void showDueTopics(const vector<Topic> &topics) const
    {
        cout << "\n📅 Revision Reminders (Day 1):\n";
        bool found = false;
        for (const auto &topic : topics)
        {
            if (topic.revisionDay == 1)
            {
                found = true;
                cout << "🔔 " << topic.name << " (" << topic.difficulty << ")\n";
            }
        }
        if (!found)
        {
            cout << "✅ No topics due today.\n";
        }
    }
};

// ------------------ Utility ------------------
void showMenu()
{
    cout << "\n=============================\n";
    cout << "🧠 StudyBuddy++ Menu\n";
    cout << "=============================\n";
    cout << "1. Add New Topic\n";
    cout << "2. View All Topics\n";
    cout << "3. Log Study Time\n";
    cout << "4. Show Study Stats\n";
    cout << "5. View Revision Reminders\n";
    cout << "6. Delete Topic\n";
    cout << "7. Exit\n";
    cout << "Enter choice: ";
}

// ------------------ Main Function ------------------
int main()
{
    TopicManager topicManager;
    TimeTracker timeTracker;
    Reminder reminder;

    topicManager.loadTopics();
    int choice;

    while (true)
    {
        showMenu();
        cin >> choice;
        switch (choice)
        {
        case 1:
            topicManager.addTopic();
            break;
        case 2:
            topicManager.showTopics();
            break;
        case 3:
            timeTracker.logTime();
            break;
        case 4:
            timeTracker.showStats();
            break;
        case 5:
            reminder.showDueTopics(topicManager.getTopics());
            break;
        case 6:
            topicManager.deleteTopic();
            break;
        case 7:
            cout << "👋 Goodbye and happy studying!\n";
            return 0;
        default:
            cout << "❌ Invalid choice. Try again.\n";
            break;
        }
    }
}
