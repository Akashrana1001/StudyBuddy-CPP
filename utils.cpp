#include "utils.h"
#include <ctime>
#include <sstream>
#include <iomanip>

using namespace std;

string getTodayDate() {
    time_t now = time(0);
    tm* local = localtime(&now);

    stringstream ss;
    ss << (local->tm_year + 1900) << "-"
       << setw(2) << setfill('0') << (local->tm_mon + 1) << "-"
       << setw(2) << setfill('0') << local->tm_mday;

    return ss.str();
}

tm stringToTm(const string& dateStr) {
    tm t = {};
    sscanf(dateStr.c_str(), "%d-%d-%d", &t.tm_year, &t.tm_mon, &t.tm_mday);
    t.tm_year -= 1900;
    t.tm_mon -= 1;
    t.tm_hour = 0; t.tm_min = 0; t.tm_sec = 0;
    return t;
}

int getDaysBetween(const string& fromDate, const string& toDate) {
    tm t1 = stringToTm(fromDate);
    tm t2 = stringToTm(toDate);

    time_t time1 = mktime(&t1);
    time_t time2 = mktime(&t2);

    double seconds = difftime(time2, time1);
    return static_cast<int>(seconds / (60 * 60 * 24));
}