#ifndef ROOM_H
#define ROOM_H

#include <string>

class Room {
    private:
        std::string name;
        char status;
        std::string need;

    public:
        int roomCount;
        Room(std::string name, char status, std::string need);
        void renovated();
        std::string getName() const;
        ~Room();

    };

#endif