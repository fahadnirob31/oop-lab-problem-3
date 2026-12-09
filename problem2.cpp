#include<bits/stdc++.h>
using namespace std;

class Device {
protected:
    string deviceCode;

public:
    Device(string code = "DEV-000") : deviceCode(code) {}
    virtual void showDetails() const {
        cout << "Generic Device | Code: " << deviceCode << "\n";
    }
    virtual ~Device() = default;
};

class SecurityDevice : virtual public Device
{
protected:
    bool alarmArmed;

public:
    SecurityDevice(string code = "DEV-000", bool armed = false)
        : Device(code), alarmArmed(armed) {}
};

class EnvironmentalDevice : virtual public Device
{
protected:
    double targetTemp;

public:
    EnvironmentalDevice(string code = "DEV-000", double temp = 24.0)
        : Device(code), targetTemp(temp) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
private:
    string hubName;

public:
    SmartHomeController(string code, bool armed, double temp, string hub)
        : Device(code), SecurityDevice(code, armed), EnvironmentalDevice(code, temp), hubName(hub) {}

    void showDetails() const override {
        cout << "Smart Home Controller [" << hubName << "] | Code: " << deviceCode
             << " | Alarm Armed: " << (alarmArmed ? "Yes" : "No")
             << " | Target Temp: " << targetTemp << " C\n";
    }
};

int main() {
    SmartHomeController controller("SHC-901", true, 22.5, "Main Hub");
    Device* devPtr = &controller;
    devPtr->showDetails();
    return 0;
}
