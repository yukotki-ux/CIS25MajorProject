#include "Room.h"
// #include "Need.h"

#include <string>


Room::Room(std::string name, char status, std::string need) {

    this->name = name;
    this->status = status;
    this->need = need;
}

Room::~Room() {

}

void renovated(){

}
// getName(char input){
//     int i = input;
//     return Room[i]->name;
// }
std::string Room::getName() const {
    return name;
}

