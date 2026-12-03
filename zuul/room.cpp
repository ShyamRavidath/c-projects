#include <iostream>
#include "room.h"
using namespace std;

Room::Room(const char* n, const char* d) {
  name = n;
  description = d;
}

void Room::setExit(const char* direction, Room* neighbor) {
  exits[direction] = neighbor;
}

Room* Room::getExit(const char* direction) {
  map<string, Room*>::iterator it = exits.find(direction);
  if (it == exits.end()) {
    return NULL;
  }
  return it->second;
}

void Room::print() {
  cout << endl << "You are in the " << name << ". " << description << endl;
  cout << endl << "There are exits:" << endl;
  for (map<string, Room*>::iterator it = exits.begin(); it != exits.end(); ++it) {
    cout << it->first << " ";
  }
  cout << endl;
}
