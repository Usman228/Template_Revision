//******************** Program 1 ********************

#include <iostream>
using namespace std;

class Course {
public:
    virtual int duration() = 0;
};

class OnlineCourse : public Course {
    int weeks;
    int hoursPerWeek;

public:
    OnlineCourse(int w, int h) {
        weeks = w;
        hoursPerWeek = h;
    }

    int duration() {
        return weeks * hoursPerWeek;
    }
};

class OfflineCourse : public Course {
    int months;
    int hoursPerDay;

public:
    OfflineCourse(int m, int h) {
        months = m;
        hoursPerDay = h;
    }

    int duration() {
        return months * 30 * hoursPerDay;
    }
};

int main() {
    OnlineCourse obj1(4, 5);
    OfflineCourse obj2(2, 3);

    cout << obj1.duration() << endl;
    cout << obj2.duration() << endl;

    return 0;
}