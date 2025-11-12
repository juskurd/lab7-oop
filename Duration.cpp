#include "Duration.h"
#include <iostream>
#include <cmath>

using namespace std;

void validateTime(const Time& t) {
    if (t.hour < 0 || t.hour > 23 ||
        t.minute < 0 || t.minute > 59 ||
        t.second < 0 || t.second > 59)
        throw invalid_argument("Некоректне значення часу!");
}

int duration1(Time start, Time end) {
    validateTime(start);
    validateTime(end);
    int t1 = start.hour * 3600 + start.minute * 60 + start.second;
    int t2 = end.hour * 3600 + end.minute * 60 + end.second;
    if (t2 < t1) throw "Кінець раніше початку!";
    return (t2 - t1 + 59) / 60;
}

int duration2(Time start, Time end) throw() {
    try {
        validateTime(start);
        validateTime(end);
        int t1 = start.hour * 3600 + start.minute * 60 + start.second;
        int t2 = end.hour * 3600 + end.minute * 60 + end.second;
        if (t2 < t1) throw runtime_error("Кінець раніше початку!");
        return (t2 - t1 + 59) / 60;
    }
    catch (const std::exception& e) {
        cout << "Виникла помилка у duration2! " << endl;
        return -1;
    }
    catch (...) {
        cout << "Виникла помилка у duration2! " << endl;
        return -1;
    }
}

int duration3(Time start, Time end) throw(runtime_error) {
    try {
        validateTime(start);
        validateTime(end);
        int t1 = start.hour * 3600 + start.minute * 60 + start.second;
        int t2 = end.hour * 3600 + end.minute * 60 + end.second;
        if (t2 < t1) throw runtime_error("Неправильний порядок часу!");
        return (t2 - t1 + 59) / 60;
    }
    catch (const invalid_argument& e) {
        throw runtime_error(string(e.what()));
    }
}

int duration4(Time start, Time end, int type) {
    validateTime(start);
    validateTime(end);
    int t1 = start.hour * 3600 + start.minute * 60 + start.second;
    int t2 = end.hour * 3600 + end.minute * 60 + end.second;

    if (t2 < t1) {
        if (type == 1) throw EmptyException();
        if (type == 2) throw CustomException("Кінець раніше початку (CustomException)!");
        if (type == 3) throw DerivedException("Кінець раніше початку (DerivedException)!");
    }
    return (t2 - t1 + 59) / 60;
}