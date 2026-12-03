
// This class manages house's value and status while relating to "remodel" class.
// "House" has "Room"

#ifndef HOUSE_H
#define HOUSE_H

#include "Room.h"
#include<string>

class House {
    private:
        int value;
        char status; //A, B, C or D
        Room** room;
        int roomCount;
    
    public:
        int getValue();
        void updateValue(int amount);
        char getStatus();
        House(int value, char status);
        ~House();
        void showRoom();



    };

#endif