#include "FamilyMember.h"

using namespace std;

string getName() {
    return name;
}


void updateSatisfaction(int amount) {//check if the remodeling matches their preference
    if(matchPreference()) {
        satisfaction += 10;
    }

}