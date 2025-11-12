#pragma once
#include <stdexcept>
#include <string>
#include <exception>

struct Time {
    int hour;
    int minute;
    int second;
};

class EmptyException {};
class CustomException {
    std::string message;
public:
    CustomException(std::string msg) : message(msg) {}
    std::string what() const { return message; }
};
class DerivedException : public std::exception {
    std::string message;
public:
    DerivedException(std::string msg) : message(msg) {}
    const char* what() const noexcept override { return message.c_str(); }
};

void validateTime(const Time& t);
int duration1(Time start, Time end);
int duration2(Time start, Time end) throw();
int duration3(Time start, Time end) throw(std::runtime_error);
int duration4(Time start, Time end, int type);