#ifndef OFFER_H
#define OFFER_H

struct Offer {
    int userId;
    int resourceId;
    int value;
    int timestamp;
    int deadline;

    int priorityScore() const {
        return value - timestamp;
    }
};

#endif