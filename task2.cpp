#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void getStatus() = 0;
    virtual ~SmartDevice() {}
};

class LightBulb : public SmartDevice {
private:
    bool isOn;
    int brightness;
public:
    LightBulb(int b = 50) : isOn(false), brightness(b) {}
    void turnOn() override { isOn = true; }
    void turnOff() override { isOn = false; }
    void getStatus() override {
        cout << "LightBulb is " << (isOn ? "ON" : "OFF") 
             << " | Brightness: " << brightness << "%" << endl;
    }
    void setBrightness(int b) { brightness = b; }
};

class Thermostat : public SmartDevice {
private:
    bool isOn;
    double temperature;
public:
    Thermostat(double t = 22.0) : isOn(false), temperature(t) {}
    void turnOn() override { isOn = true; }
    void turnOff() override { isOn = false; }
    void getStatus() override {
        cout << "Thermostat is " << (isOn ? "ON" : "OFF") 
             << " | Temperature: " << temperature << "°C" << endl;
    }
    void setTemperature(double t) { temperature = t; }
};

int main() {
    LightBulb lb(75);
    Thermostat th(24.5);

    lb.turnOn();
    th.turnOn();

    lb.getStatus();
    th.getStatus();

    lb.turnOff();
    th.setTemperature(20.0);

    lb.getStatus();
    th.getStatus();

    return 0;
}