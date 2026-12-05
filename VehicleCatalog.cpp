#include <iostream>
#include <vector>
#include <string>

struct Vehicle {
    std::string name;
    std::string category;
};

void showVehicleCatalog() {
    std::vector<Vehicle> vehicles = {
        {"Oppressor Mk II", "Motorcycle"},
        {"Deluxo", "Sports Classics"},
        {"Kuruma", "Sports"},
        {"Toreador", "Sports Classics"},
        {"Nightshark", "Off-Road"},
        {"Sultan RS", "Sports"}
    };

    std::cout << "\n===== ZENITH VEHICLES =====\n";

    for (int i = 0; i < vehicles.size(); i++) {
        std::cout << i + 1 << ". "
                  << vehicles[i].name
                  << " | " << vehicles[i].category
                  << "\n";
    }

    std::cout << "\nUse GTA Online to request owned vehicles.\n";
}