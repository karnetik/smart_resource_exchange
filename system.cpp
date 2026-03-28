#include "system.h"
#include "file_handler.h"
#include <iostream>
#include <queue>

using namespace std;

// ---------- HEAP COMPARATOR ----------
struct Compare {
    bool operator()(const Offer &a, const Offer &b) {
        return a.priorityScore() < b.priorityScore();
    }
};

// ---------- LOAD/SAVE ----------
void SmartResourceExchange::loadData() {
    FileHandler::loadUsers(users);
    FileHandler::loadResources(resources);
    FileHandler::loadOffers(offers);
}

void SmartResourceExchange::saveData() {
    FileHandler::saveUsers(users);
    FileHandler::saveResources(resources);
    FileHandler::saveOffers(offers);
}

// ---------- ADD ----------
void SmartResourceExchange::addUser() {
    User u;
    cout << "Enter ID: ";
    cin >> u.id;
    cout << "Enter Name: ";
    cin >> u.name;
    users.push_back(u);
    saveData();
}

void SmartResourceExchange::addResource() {
    Resource r;
    cout << "Enter ID: ";
    cin >> r.id;
    cout << "Enter Name: ";
    cin >> r.name;
    r.allocated = false;
    resources.push_back(r);
    saveData();
}

void SmartResourceExchange::submitOffer() {
    Offer o;
    cout << "User ID: ";
    cin >> o.userId;
    cout << "Resource ID: ";
    cin >> o.resourceId;
    cout << "Value: ";
    cin >> o.value;
    cout << "Timestamp: ";
    cin >> o.timestamp;
    cout << "Deadline: ";
    cin >> o.deadline;

    offers.push_back(o);
    saveData();
}

// ---------- DISPLAY ----------
void SmartResourceExchange::displayUsers() {
    for (auto &u : users)
        cout << u.id << " " << u.name << endl;
}

void SmartResourceExchange::displayResources() {
    for (auto &r : resources)
        cout << r.id << " " << r.name << " "
             << (r.allocated ? "Allocated" : "Free") << endl;
}

void SmartResourceExchange::displayOffers() {
    for (auto &o : offers)
        cout << o.userId << " -> " << o.resourceId
             << " Value: " << o.value << endl;
}

// ---------- ALLOCATION ----------
void SmartResourceExchange::allocateResources() {
    int currentTime;
    cout << "Enter current time: ";
    cin >> currentTime;

    for (auto &resource : resources) {

        if (resource.allocated) continue;

        priority_queue<Offer, vector<Offer>, Compare> pq;

        for (auto &o : offers) {
            if (o.resourceId == resource.id && o.deadline >= currentTime) {
                pq.push(o);
            }
        }

        if (pq.empty()) {
            cout << "Resource " << resource.name << " not allocated\n";
            continue;
        }

        Offer best = pq.top();
        pq.pop();

        resource.allocated = true;

        cout << "Allocated " << resource.name
             << " to User " << best.userId << endl;
    }

    saveData();
}

// ---------- MENU ----------
void SmartResourceExchange::menu() {
    int choice;
    do {
        cout << "\n1.Add User\n2.Add Resource\n3.Submit Offer\n"
             << "4.Show Users\n5.Show Resources\n6.Show Offers\n"
             << "7.Allocate\n8.Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
            case 1: addUser(); break;
            case 2: addResource(); break;
            case 3: submitOffer(); break;
            case 4: displayUsers(); break;
            case 5: displayResources(); break;
            case 6: displayOffers(); break;
            case 7: allocateResources(); break;
        }

    } while (choice != 8);
}