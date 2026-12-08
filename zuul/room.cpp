#include <iostream>
#include "room.h"
using namespace std;


//note; items is inherited from room.h ( from # item.h )
Room::Room(const char* n, const char* d) {
  strcpy(name, n);
  strcpy(description, d);
} // init desc, name

Room:: ~Room() {

}
void Room::setExit(const char* direction, Room* neighbor) {
  exits[direction[0]] = neighbor;
}

Room* Room::getExit(const char* direction) {
  map<char, Room*>::iterator it = exits.find(direction[0]);
  if (it == exits.end()) {
    return NULL;
  }
  return it->second; //room ptr exit leads to
}



void Room::addItem(Item* item) {
  items.push_back(item);
}



Item* Room::removeItem(const char* itemName) {
  for (int i = 0; i < (int)items.size(); i++) {
    
    if (strcmp(items[i]->getName(), itemName) == 0) {
      Item* found = items[i];
      
      items.erase(items.begin() + i); // goes to nth+1 index and erases - w3
      return found;
    }
  }
  return NULL;
}

  
void Room::print() {
  cout << endl << "You are in the " << name << ". " << description << endl;
  cout << endl << "There are exits:" << endl;

  for (map<char, Room*>::iterator it = exits.begin(); it != exits.end(); ++it) {
    if (it->first == 'N') cout << "NORTH ";
    else if (it->first == 'S') cout << "SOUTH ";
    else if (it->first == 'E') cout << "EAST ";
    else if (it->first == 'W') cout << "WEST ";
  }
  
  cout << endl << endl;

  if (items.empty()) { //empty
    cout << "There are no items in the room." << endl;
  }
  
  else {
    cout << "Items here:";
    for (int i = 0; i < (int)items.size(); i++) {
      cout << " " << items[i]->getName();
    }
    cout << endl;
  }
}
