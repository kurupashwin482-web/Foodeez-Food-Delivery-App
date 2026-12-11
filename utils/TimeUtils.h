
#ifndef TIME_UTILS_H
#define TIME_UTILS_H

#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>
#include <sstream>

using namespace std;

class TimeUtils {
public:

    // Returns the current date and time as a string.
    static string getCurrentTime() {
        time_t now = time(nullptr);

        tm* localTime = localtime(&now);

        stringstream ss;
        ss << put_time(localTime, "%Y-%m-%d %H:%M:%S");

        return ss.str();
    }

    // Checks whether the given date and time is valid.
    static bool isValidTime(const string& timeStr) {
        tm timeInfo = {};
        istringstream ss(timeStr);

        ss >> get_time(&timeInfo, "%Y-%m-%d %H:%M:%S");

        return !ss.fail() && ss.eof();
    }

    // Converts a date-time string into a time_t value.
    static time_t convertToTime(const string& timeStr) {
        tm timeInfo = {};
        istringstream ss(timeStr);

        ss >> get_time(&timeInfo, "%Y-%m-%d %H:%M:%S");

        if (ss.fail() || !ss.eof()) {
            return -1;
        }

        return mktime(&timeInfo);
    }

    // Checks whether the scheduled time is in the future.
    static bool isFutureTime(const string& timeStr) {
        time_t scheduledTime = convertToTime(timeStr);

        if (scheduledTime == -1) {
            return false;
        }

        return scheduledTime > time(nullptr);
    }
};

#endif // TIME_UTILS_H
