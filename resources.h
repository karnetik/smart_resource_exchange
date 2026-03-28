#ifndef RESOURCE_H
#define RESOURCE_H

#include <string>
using namespace std;

struct Resource {
    int id;
    string name;
    bool allocated;
};

#endif