#include<iostream>
using namespace std;

class Activity {
public:
    virtual double calculateCaloriesBurned() = 0;
};

class Running : public Activity {
    double distance;
    double time;
public:
    Running(double d, double t) {
        distance = d;
        time = t;
    }

    double calculateCaloriesBurned() {
        return distance * 60 + time * 0.5;
    }
};

class Cycling : public Activity {
    double speed;
    double time;
public:
    Cycling(double s, double t) {
        speed = s;
        time = t;
    }

    double calculateCaloriesBurned() {
        return speed * time * 8.5;
    }
};

int main() {
    Running r(5.0, 30.0);
    cout << "Calories burned running: " << r.calculateCaloriesBurned() << " kcal" << endl;

    Cycling c(20.0, 1.5);
    cout << "Calories burned cycling: " << c.calculateCaloriesBurned() << " kcal" << endl;

    return 0;
}