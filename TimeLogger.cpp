#include "TimeLogger.h"
#include "utils.h"
#include <iostream>
#include <fstream>
#include <map>
#include <iomanip>

using namespace std;

TimeLogger::TimeLogger(const string& file) : filename(file) {}

void TimeLogger::logStudyTime() {
    int minutes;
    cout << "Enter minutes studied today: ";
    cin >> minutes;

    ofstream out(filename, ios::app);
    out << getTodayDate() << " " << minutes << "\n";
    cout << "⏱️ Study time logged!\n";
}

void TimeLogger::showStats() {
    ifstream in(filename);
    string date;
    int mins, total = 0, sessions = 0;

    while (in >> date >> mins) {
        total += mins;
        sessions++;
    }

    if (sessions == 0) {
        cout << "No study sessions logged yet.\n";
    } else {
        cout << "📊 Total Time: " << total << " mins\n";
        cout << "📈 Average per session: " << (total / sessions) << " mins\n";
    }
}

void TimeLogger::showAsciiGraph() {
    map<string, int> logMap;
    ifstream in(filename);
    string date;
    int mins;

    while (in >> date >> mins) {
        logMap[date] += mins;
    }

    cout << "\n📅 Weekly Study Graph:\n";
    for (auto it = logMap.begin(); it != logMap.end(); ++it) {
    string date = it->first;
    int time = it->second;

    cout << date << " | ";
    int bars = time / 5;
    for (int i = 0; i < bars; ++i) cout << "#";
    cout << " (" << time << " mins)" << endl;
}

}