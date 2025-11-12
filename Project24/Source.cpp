#include <iostream>
#include <string>
using namespace std;

class Light {
public:
    void on(const string& text) { cout << text << "\n"; }
    void off(const string& text) { cout << text << "\n"; }
};

class WifiDevice : virtual public Light {
public:
    void connect(const string& text) { cout << text << "\n"; }
};

class SmartLamp : virtual public Light {
public:
    void voice_control(const string& text) { cout << text << "\n"; }
};

class SmartHome : public WifiDevice, public SmartLamp {

};

int main() {
    SmartHome home;
    string text;

    cout << "Enter message for WiFi: ";
    getline(cin, text);
    ((WifiDevice)home).connect(text);

    cout << "Enter message for voice control: ";
    getline(cin, text);
    ((SmartLamp)home).voice_control(text);

    cout << "Enter message to turn on the light: ";
    getline(cin, text);
    home.on(text);

    cout << "Enter message to turn off the light: ";
    getline(cin, text);
    home.off(text);

    return 0;
}