#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H

#include "user.h"
#include "resources.h"
#include "offer.h"
#include <vector>

class FileHandler {
public:
    static void loadUsers(vector<User>& users);
    static void loadResources(vector<Resource>& resources);
    static void loadOffers(vector<Offer>& offers);

    static void saveUsers(const vector<User>& users);
    static void saveResources(const vector<Resource>& resources);
    static void saveOffers(const vector<Offer>& offers);
};

#endif