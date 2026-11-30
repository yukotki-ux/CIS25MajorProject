
// This class manages house's value and status while relating to "remodel" class.
// "House" has "Room"
#include "Room.h"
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
        House(int value, char status)
        void showRoom();



    }