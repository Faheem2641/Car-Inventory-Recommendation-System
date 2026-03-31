#include <iostream>
#include <string>

using namespace std;

struct Car {
    string brand;
    string model;
    int hp;
    int torque;
    string useType;
    string color;
    string engineType;
    int price;
};

int main() {
    const int BRANDS = 7;
    const int CARS_PER_BRAND = 7;
    Car inventory[BRANDS][CARS_PER_BRAND] = {
        {
            {"Ferrari", "SF90 Stradale", 986, 590, "Sport", "Red", "Hybrid", 625000},
            {"Ferrari", "812 Superfast", 789, 530, "Sport", "Red", "Petrol", 335000},
            {"Ferrari", "Roma", 612, 561, "Sport", "Black", "Petrol", 222000},
            {"Ferrari", "Portofino M", 612, 561, "Sport", "Blue", "Petrol", 230000},
            {"Ferrari", "296 GTB", 819, 546, "Sport", "Gray", "Hybrid", 322000},
            {"Ferrari", "F8 Tributo", 710, 568, "Sport", "White", "Petrol", 280000},
            {"Ferrari", "LaFerrari", 950, 664, "Sport", "Red", "Hybrid", 1500000}
        },
        {
            {"BMW", "M3 Competition", 503, 479, "Sport", "Black", "Petrol", 75000},
            {"BMW", "i7", 536, 549, "Family", "White", "Electric", 120000},
            {"BMW", "X7", 523, 553, "Family", "Gray", "Petrol", 92000},
            {"BMW", "M5 CS", 627, 553, "Sport", "Blue", "Petrol", 120000},
            {"BMW", "XM", 644, 590, "Family", "Red", "Hybrid", 160000},
            {"BMW", "X5 xDrive45e", 389, 443, "Family", "White", "Hybrid", 67000},
            {"BMW", "i4 M50", 536, 586, "Sport", "Black", "Electric", 67000}
        },
        {
            {"Lexus", "RX 500h", 366, 406, "Family", "White", "Hybrid", 62000},
            {"Lexus", "GX 550", 349, 479, "Off-road", "Gray", "Petrol", 70000},
            {"Lexus", "LX 600", 409, 479, "Off-road", "Black", "Petrol", 90000},
            {"Lexus", "IS 500", 472, 395, "Sport", "Red", "Petrol", 62000},
            {"Lexus", "ES 300h", 215, 163, "Family", "Blue", "Hybrid", 47000},
            {"Lexus", "NX 450h+", 304, 258, "Family", "White", "Hybrid", 57000},
            {"Lexus", "RZ 450e", 308, 320, "Family", "Gray", "Electric", 58000}
        },
        {
            {"Mercedes-Benz", "AMG GT 63", 577, 590, "Sport", "Red", "Petrol", 162000},
            {"Mercedes-Benz", "S580e", 510, 553, "Family", "Black", "Hybrid", 125000},
            {"Mercedes-Benz", "EQE SUV", 402, 633, "Family", "White", "Electric", 95000},
            {"Mercedes-Benz", "GLS 580", 510, 538, "Family", "Gray", "Petrol", 105000},
            {"Mercedes-Benz", "EQS 580", 516, 631, "Family", "Blue", "Electric", 112000},
            {"Mercedes-Benz", "G-Class", 416, 450, "Off-road", "Black", "Petrol", 140000},
            {"Mercedes-Benz", "GLE 450e", 381, 479, "Family", "White", "Hybrid", 81000}
        },
        {
            {"Audi", "RS7", 621, 625, "Sport", "Black", "Petrol", 130000},
            {"Audi", "Q8 e-tron", 402, 490, "Family", "Gray", "Electric", 80000},
            {"Audi", "A8 60 TFSI e", 456, 516, "Family", "White", "Hybrid", 100000},
            {"Audi", "RS Q8", 591, 590, "Sport", "Red", "Petrol", 125000},
            {"Audi", "Q7 55 TFSI e", 381, 442, "Family", "Blue", "Hybrid", 76000},
            {"Audi", "Q5 55 TFSI e", 362, 369, "Family", "White", "Hybrid", 64000},
            {"Audi", "e-tron GT", 637, 612, "Sport", "Black", "Electric", 120000}
        },
        {
            {"Lamborghini", "Aventador SVJ", 759, 531, "Sport", "Red", "Petrol", 525000},
            {"Lamborghini", "Huracán EVO", 631, 443, "Sport", "Yellow", "Petrol", 250000},
            {"Lamborghini", "Revuelto", 1001, 793, "Sport", "Gray", "Hybrid", 604000},
            {"Lamborghini", "Urus S", 657, 627, "Family", "Black", "Petrol", 230000},
            {"Lamborghini", "Urus SE", 789, 701, "Family", "White", "Hybrid", 260000},
            {"Lamborghini", "Sian FKP 37", 819, 546, "Sport", "Green", "Hybrid", 3200000},
            {"Lamborghini", "Countach LPI 800-4", 803, 531, "Sport", "White", "Hybrid", 2600000}
        },
        {
            {"McLaren", "Artura", 671, 531, "Sport", "Gray", "Hybrid", 240000},
            {"McLaren", "750S", 740, 590, "Sport", "Red", "Petrol", 330000},
            {"McLaren", "GT", 612, 465, "Sport", "White", "Petrol", 250000},
            {"McLaren", "765LT", 755, 590, "Sport", "Black", "Petrol", 380000},
            {"McLaren", "Elva", 804, 590, "Sport", "Blue", "Petrol", 1700000},
            {"McLaren", "Speedtail", 1035, 848, "Sport", "Silver", "Hybrid", 2200000},
            {"McLaren", "P1", 903, 900, "Sport", "Yellow", "Hybrid", 1400000}
        }
    };

    cout << "\n🚗 Welcome to Simple Car Selector!\n";

    int userHp = -1;
    while (userHp != 0) {
        int userTorque, userPrice;
        string userUse, userBrand, userEngine;

        cout << "\nEnter desired minimum horsepower (or 0 to exit): ";
        cin >> userHp;

        if (userHp == 0) {
            cout << "👋 Thank you for using the Car Selector. Goodbye!\n";
            break;
        }

        cout << "Enter desired minimum torque: ";
        cin >> userTorque;
        cout << "Enter nature of use (Sport/Family/Off-road): ";
        cin >> userUse;
        cout << "Enter preferred engine type (Petrol/Diesel/Electric/Hybrid): ";
        cin >> userEngine;
        cout << "Enter preferred brand: ";
        cin >> userBrand;
        cout << "Enter maximum price: ";
        cin >> userPrice;

        Car* matchedCar = nullptr;

        for (int i = 0; i < BRANDS; i++) {
            if (inventory[i][0].brand == userBrand) {
                for (int j = 0; j < CARS_PER_BRAND; j++) {
                    Car& car = inventory[i][j];
                    if (car.hp >= userHp && car.torque >= userTorque &&
                        car.useType == userUse && car.engineType == userEngine &&
                        car.price <= userPrice) {
                        matchedCar = &car;
                        break;
                    }
                }
            }
            if (matchedCar != nullptr) break;
        }

        if (matchedCar != nullptr) {
            cout << "\n✅ Car Matched for You!\n";
            cout << "Brand: " << matchedCar->brand << endl;
            cout << "Model: " << matchedCar->model << endl;
            cout << "HP: " << matchedCar->hp << endl;
            cout << "Torque: " << matchedCar->torque << endl;
            cout << "Use Type: " << matchedCar->useType << endl;
            cout << "Color: " << matchedCar->color << endl;
            cout << "Engine Type: " << matchedCar->engineType << endl;
            cout << "Price: $" << matchedCar->price << endl;

            cout << "\n🧾 Your Account Number: 123456" << endl;
            cout << "🚚 Delivery will be arranged within 7 working days.\n";
        } else {
            cout << "\n❌ Sorry, no matching car found in our inventory.\n";
        }
    }

    return 0;
}
