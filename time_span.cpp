#include "time_span.h"
#include <iostream>
#include <sstream>
#include <string>
#include <cmath>
using namespace std;

// constructors
TimeSpan::TimeSpan() {
    set_time(0, 0, 0);
}

TimeSpan::TimeSpan(double seconds) {
    set_time(static_cast<double>(0), static_cast<double>(0), seconds);
}

TimeSpan::TimeSpan(double minutes, double seconds) {
    set_time(static_cast<double>(0), minutes, seconds);
}

TimeSpan::TimeSpan(double hours, double minutes, double seconds) {
    set_time(hours, minutes, seconds);
}

// getters
string TimeSpan::ToString() const {
    return this -> time_;
}

int TimeSpan::hours() const {
    return this -> hours_;
}

int TimeSpan::minutes() const {
    return this -> minutes_;
}

int TimeSpan::seconds() const {
    return this -> seconds_;
}


// setters
void TimeSpan::set_time(double hours, double minutes, double seconds) {
    seconds = round(seconds);
    double total_seconds = hours * 3600 + minutes * 60 + seconds;
    int h = static_cast<int>(total_seconds) / 3600;
    int m = (static_cast<int>(total_seconds) % 3600) / 60;
    int s = static_cast<int>(total_seconds) % 60;

    this -> SetHours(h);
    this -> SetMinutes(m);
    this -> SetSeconds(s);
    this -> SetToString();
}

void TimeSpan::set_time(int hours, int minutes, int seconds) {
    int total_seconds = hours * 3600 + minutes * 60 + seconds;
    int h = total_seconds / 3600;
    int m = (total_seconds % 3600) / 60;
    int s = total_seconds % 60;

    this -> SetHours(h);
    this -> SetMinutes(m);
    this -> SetSeconds(s);
    this -> SetToString();
}


// overloads
TimeSpan TimeSpan::operator+(const TimeSpan& other) const {
    TimeSpan result;
    int total_seconds = this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds() + (other.hours() * 3600 + other.minutes() * 60 + other.seconds());
    result.set_time(0, 0, total_seconds);
    return result;
}

TimeSpan TimeSpan::operator-(const TimeSpan& other) const {
    TimeSpan result;
    int total_seconds = this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds() - (other.hours() * 3600 + other.minutes() * 60 + other.seconds());
    result.set_time(0, 0, total_seconds);
    return result;
}

TimeSpan TimeSpan::operator-() const {
    TimeSpan result;
    int total_seconds = -(this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds());
    result.set_time(0, 0, total_seconds);
    return result;
}

bool TimeSpan::operator==(const TimeSpan& other) const {
    int total_seconds_self = this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds();
    int total_seconds_other = other.hours() * 3600 + other.minutes() * 60 + other.seconds();
    return total_seconds_self == total_seconds_other;
}

bool TimeSpan::operator<(const TimeSpan& other) const {
    int total_seconds_self = this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds();
    int total_seconds_other = other.hours() * 3600 + other.minutes() * 60 + other.seconds();
    return total_seconds_self < total_seconds_other;
}

bool TimeSpan::operator>(const TimeSpan& other) const {
    int total_seconds_self = this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds();
    int total_seconds_other = other.hours() * 3600 + other.minutes() * 60 + other.seconds();
    return total_seconds_self > total_seconds_other;
}

bool TimeSpan::operator!=(const TimeSpan& other) const {
    return !(*this == other);
}

bool TimeSpan::operator<=(const TimeSpan &other) const {
    return (*this < other || *this == other);
}

bool TimeSpan::operator>=(const TimeSpan &other) const {
    return (*this > other || *this == other);
}

void TimeSpan::operator+=(const TimeSpan& other) {
    int total_seconds = this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds() + (other.hours() * 3600 + other.minutes() * 60 + other.seconds());
    set_time(0, 0, total_seconds);
}

void TimeSpan::operator-=(const TimeSpan& other) {
    int total_seconds = this -> hours() * 3600 + this -> minutes() * 60 + this -> seconds() - (other.hours() * 3600 + other.minutes() * 60 + other.seconds());
    set_time(0, 0, total_seconds);
}


// stream overloads
istream& operator>>(istream& is, TimeSpan& ts) {
    int h, m, s;
    if (is >> h >> m >> s) {
        ts.set_time(h, m, s);
    }
    return is;
}

ostream& operator<<(ostream& os, const TimeSpan& ts) {
    os << ts.ToString();
    return os;
}


// private setters
void TimeSpan::SetHours(int hours) {
    this -> hours_ = hours;
}

void TimeSpan::SetMinutes(int minutes) {
    this -> minutes_ = minutes;
}

void TimeSpan::SetSeconds(int seconds) {
    this -> seconds_ = seconds;
}

void TimeSpan::SetToString() {
    std::ostringstream oss;
    oss << "Hours: " << this -> hours() << ", Minutes: " << this -> minutes()  << ", Seconds: " << this -> seconds();
    time_ = oss.str();
}