#include "file_handler.h"
#include <fstream>

// ---------- LOAD ----------
void FileHandler::loadUsers(vector<User>& users) {
    std::ifstream file("data/users.txt");
    User u;
    while (file >> u.id >> u.name)
        users.push_back(u);
}

void FileHandler::loadResources(vector<Resource>& resources) {
    std::ifstream file("data/resources.txt");
    Resource r;
    while (file >> r.id >> r.name >> r.allocated)
        resources.push_back(r);
}

void FileHandler::loadOffers(vector<Offer>& offers) {
    std::ifstream file("data/offers.txt");
    Offer o;
    while (file >> o.userId >> o.resourceId >> o.value >> o.timestamp >> o.deadline)
        offers.push_back(o);
}

// ---------- SAVE ----------
void FileHandler::saveUsers(const vector<User>& users) {
    std::ofstream file("data/users.txt");
    for (auto &u : users)
        file << u.id << " " << u.name << "\n";
}

void FileHandler::saveResources(const vector<Resource>& resources) {
    std::ofstream file("data/resources.txt");
    for (auto &r : resources)
        file << r.id << " " << r.name << " " << r.allocated << "\n";
}

void FileHandler::saveOffers(const vector<Offer>& offers) {
    std::ofstream file("data/offers.txt");
    for (auto &o : offers)
        file << o.userId << " " << o.resourceId << " "
             << o.value << " " << o.timestamp << " " << o.deadline << "\n";
}