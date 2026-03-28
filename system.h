#ifndef SYSTEM_H
#define SYSTEM_H

#include <vector>
#include "user.h"
#include "resources.h"
#include "offer.h"

class SmartResourceExchange {
private:
    std::vector<User> users;
    std::vector<Resource> resources;
    std::vector<Offer> offers;

public:
    void loadData();
    void saveData();

    void addUser();
    void addResource();
    void submitOffer();

    void displayUsers();
    void displayResources();
    void displayOffers();

    void allocateResources();
    void menu();
};

#endif