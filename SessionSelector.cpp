#include <iostream>
#include <string>
#include <vector>

struct SessionType {
    std::string name;
    std::string description;
};

int main() {
    std::vector<SessionType> sessions = {
        {"Public Session", "Public lobby"},
        {"Invite Only", "Invite-only lobby"},
        {"Closed Friends", "Friends only"},
        {"Crew Session", "Crew lobby"},
        {"Solo Session", "Private solo lobby"}
    };

    std::cout << "===== ZENITH SESSION SELECTOR =====\n";

    for (int i = 0; i < sessions.size(); i++) {
        std::cout << i + 1 << ". "
                  << sessions[i].name << " - "
                  << sessions[i].description << "\n";
    }

    std::cout << "\nChoose a session type: ";

    int choice;
    std::cin >> choice;

    if (choice >= 1 && choice <= sessions.size()) {
        std::cout << "Selected: "
                  << sessions[choice - 1].name << "\n";
        std::cout << "Use GTA Online menu to join this session.\n";
    }
    else {
        std::cout << "Invalid selection.\n";
    }

    return 0;
}