#include <iostream>
#include <sstream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual string getStatus() = 0;
};

class LightBulb : public SmartDevice {
private:
    bool isOn;
    int brightness;

public:
    LightBulb(int b) {
        isOn = false;
        brightness = b;
    }

    void turnOn() {
        isOn = true;
    }

    void turnOff() {
        isOn = false;
    }

    string getStatus() {
        stringstream ss;
        if (isOn) {
            ss << "LightBulb is ON, Brightness: " << brightness << "%";
        } else {
            ss << "LightBulb is OFF";
        }
        return ss.str();
    }
};

class Thermostat : public SmartDevice {
private:
    bool isOn;
    double temperature;

public:
    Thermostat(double t) {
        isOn = false;
        temperature = t;
    }

    void turnOn() {
        isOn = true;
    }

    void turnOff() {
        isOn = false;
    }

    string getStatus() {
        stringstream ss;
        if (isOn) {
            ss << "Thermostat is ON, Temperature: " << temperature;
        } else {
            ss << "Thermostat is OFF";
        }
        return ss.str();
    }
};

int main() {
    SmartDevice* devices[2];

    devices[0] = new LightBulb(75);
    devices[1] = new Thermostat(24.5);

    for (int i = 0; i < 2; i++) {
        devices[i]->turnOn();
        cout << devices[i]->getStatus() << endl;
    }

    cout << endl;

    for (int i = 0; i < 2; i++) {
        devices[i]->turnOff();
        cout << devices[i]->getStatus() << endl;
    }

    for (int i = 0; i < 2; i++) {
        delete devices[i];
    }

    return 0;
}