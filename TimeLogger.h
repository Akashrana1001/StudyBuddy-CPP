#pragma once
#include <string>
using namespace std;

class TimeLogger {
private:
    string filename;
public:
    TimeLogger(const string& file);
    void logStudyTime();
    void showStats();
    void showAsciiGraph();
};