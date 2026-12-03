#include "House.h"
#include "Room.h"
// #include "Need.h"

#include <iostream>
#include <string>

using namespace std;


House::House(int value, char status) {

    this->value = value;
    this->status = status;

    roomCount = 3;
    room = new Room*[roomCount];
    room[0] = new Room("Kitchen", 'B', "paint");
    room[1] = new Room("Bathroom", 'C', "tile");
    room[2] = new Room("MainBedroom", 'A', "decoration");

}
void House::showRoom(){
    for(int i = 0; i < roomCount; i++) {
        cout << room[i]->getName() << endl;
    }
}
House::~House() {
    for (int i = 0; i < roomCount; i++) {
        delete room[i];
    }
    delete[] room;
}
