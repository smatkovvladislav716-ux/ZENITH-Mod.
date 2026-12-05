
#include <iostream>
#include <vector>
#include <string>

struct Heist {
    std::string name;
    std::string category;
    std::string status;
};

void showHeists() {
    std::vector<Heist> heists = {
        {"Cayo Perico", "Solo / Co-op", "Not started"},
        {"Diamond Casino", "Co-op", "Not started"},
        {"Doomsday Heist", "Co-op", "Not started"},
        {"Pacific Standard", "Classic", "Not started"},
        {"Fleeca Job", "Classic", "Not started"},
        {"Prison Break", "Classic", "Not started"},
        {"Cluckin' Bell Farm Raid", "Raid", "Not started"},
        {"Dr. Dre Contract", "Contract", "Not started"}
    };

    std::cout << "\n===== ZENITH HEISTS =====\n";

    for (int i = 0; i < heists.size(); i++) {
        std::cout << i + 1 << ". "
                  << heists[i].name
                  << " | " << heists[i].category
                  << " | " << heists[i].status
                  << "\n";
    }
}
