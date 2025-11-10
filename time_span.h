
#ifndef PROJECT_1_TIME_SPAN_H
#define PROJECT_1_TIME_SPAN_H
#include <string>
using namespace std;

class TimeSpan {

public:
    // constructors
    TimeSpan();
    TimeSpan(double seconds);
    TimeSpan(double minutes, double seconds);
    TimeSpan(double hours, double minutes, double seconds);

    // getters
    string ToString() const;
    int hours() const;
    int minutes() const;
    int seconds() const;

    // setters
    void set_time(float hours, float minutes, float seconds);
    void set_time(double hours, double minutes, double seconds);
    void set_time(int hours, int minutes, int seconds);

    // overloads
    TimeSpan operator+(const TimeSpan& other) const;
    TimeSpan operator-(const TimeSpan& other) const;
    TimeSpan operator-() const;
    bool operator==(const TimeSpan& other) const;
    bool operator<(const TimeSpan& other) const;
    bool operator>(const TimeSpan& other) const;
    bool operator!=(const TimeSpan& other) const;
    bool operator<=(const TimeSpan& other) const;
    bool operator>=(const TimeSpan& other) const;
    void operator+=(const TimeSpan& other);
    void operator-=(const TimeSpan& other);

    // stream overloads
    friend istream& operator>>(istream& is, TimeSpan& ts);
    friend ostream& operator<<(ostream& os, const TimeSpan& ts);

private:
    // private variables
    int hours_;
    int minutes_;
    int seconds_;
    string time_;
    // private setters
    void SetHours(int hours);
    void SetMinutes(int minutes);
    void SetSeconds(int seconds);
    void SetToString();
};


#endif //PROJECT_1_TIME_SPAN_H