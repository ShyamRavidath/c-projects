#ifndef ROOM_H
#define ROOM_H

#include <map>
#include <string>
using namespace std;

// One location in the game
class Room {
 public:
  Room(const char* name, const char* description);

  void setExit(const char* direction, Room* neighbor);
  Room* getExit(const char* direction);

  // tbd: items in the room (add, remove, check)

  void print();   // tbd: items

 private:
  string name;
  string description;
  map<string, Room*> exits; // map, got this from w3schools
  // tbd: items in the room
};

#endif
