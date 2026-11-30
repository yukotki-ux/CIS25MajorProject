#include "House.h"

using namespace std;


roomCount = 3;
room = new Room*[roomCount];
room[0] = new Room("Kitchen");
room[1] = new Room("Bathroom");
room[2] = new Room("MainBedroom");


void showRoom(){
    for(int i; i < roomCount; i++) {
        cout << room[i]->getName() <<endl;
    }
}