#include <iostream>
#include <string>
#include "House.h"
#include "Room.h"

using namespace std;

int main() {
    House house(500000, 'A');

    cout << "Please select a room you want to remodel.\n";
    house.showRoom();

    return 0;

}