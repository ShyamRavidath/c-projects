#ifndef ROOM_H
#define ROOM_H

#include <map>
#include <cstring>
#include <vector>
#include "item.h"
using namespace std;


// One location in the game
class Room {
 public:
  Room(const char* name, const char* description); //params

  void setExit(const char* direction, Room* neighbor);
  Room* getExit(const char* direction);

  void addItem(Item* item);
  Item* removeItem(const char* itemName); //ask for item name

  ~Room();
  void print();

 private:
  char name[30];
  char description[300]; //keep these locked
  map<char, Room*> exits; // map, got this from w3schools 
  vector<Item*> items;
};

#endif
