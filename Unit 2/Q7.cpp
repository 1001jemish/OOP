// Program 7: Demonstrate composition (container object) by creating a class Engine with engine details. Create a class Car that contains an Engine object and displays both car and engine information.
#include <iostream>
#include <string>
using namespace std;

class Engine {
    int horsePower;
    string type;
public:
    Engine(int hp, string t) {
        horsePower = hp;
        type = t;
    }
    void showEngine() {
        cout << "Engine Type : " << type << endl;
        cout << "Horse Power : " << horsePower << " HP" << endl;
    }
};

class Car {
    string model;
    int year;
    Engine eng;               // composition: Car HAS-A Engine
public:
    Car(string m, int y, int hp, string t) : eng(hp, t) {
        model = m;
        year = y;
    }
    void showCar() {
        cout << "Car Model   : " << model << endl;
        cout << "Year        : " << year << endl;
        eng.showEngine();
    }
};

int main() {
    Car c("Swift", 2024, 90, "Petrol");
    c.showCar();
    return 0;
}
