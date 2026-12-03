#include <iostream>
#include <vector>
#include <cstring>
#include "room.h"
using namespace std;

/*
Name: Shyam Ravidath
Class: C++ programming
Program: Zuul
Instructions: Tbd (commands, how to win, map/walkthrough)
*/

// prototypes
void makeRooms(vector<Room*>& rooms);   // create 15 rooms and link exits
void makeItems();                       // create 5 items and place them
void printHelp();                       //  list the commands
void connect(Room* a, const char* dirFromA, Room* b, const char* dirFromB);

int main() {
  vector<Room*> rooms;
  char cmd[20];
  bool running = true;

  makeRooms(rooms);
  makeItems();

  Room* current = rooms[4];
  cout << "Welcome to Zuul. HELP for commands." << endl;
  current->print();

  while (running) {
    cout << endl << "> ";
    cin.getline(cmd, 20);
    if (!cin) {
      break;
    }
    if (strcmp(cmd, "QUIT") == 0) {
      running = false;
    }
    else if (strcmp(cmd, "HELP") == 0) {
      printHelp();
    }
    else if (strcmp(cmd, "NORTH") == 0 || strcmp(cmd, "SOUTH") == 0 ||
             strcmp(cmd, "EAST") == 0 || strcmp(cmd, "WEST") == 0) {
      Room* next = current->getExit(cmd);
      if (next == NULL) {
        cout << "You canot  go that way." << endl;
      }
      else {
        current = next;
        current->print();
      }
    }
    else {
      cout << "Unknown command" << endl;
    }
  }

  for (int i = 0; i < (int)rooms.size(); i++) {
    delete rooms[i];
  }
  rooms.clear();
  return 0;
}

void makeRooms(vector<Room*>& rooms) {
  rooms.push_back(new Room("Library", "tbd"));
  rooms.push_back(new Room("Cafeteria", "tbd"));
  rooms.push_back(new Room("Gym", "tbd"));
  rooms.push_back(new Room("Courtyard", "tbd"));
  rooms.push_back(new Room("Parking Lot", "tbd"));
  rooms.push_back(new Room("Front Office", "tbd"));
  rooms.push_back(new Room("West Hall", "tbd"));
  rooms.push_back(new Room("Main Hall", "tbd"));
  rooms.push_back(new Room("East Hall", "tbd"));
  rooms.push_back(new Room("Art Room", "tbd"));
  rooms.push_back(new Room("Janitor Closet", "tbd"));
  rooms.push_back(new Room("Robotics Room", "tbd"));
  rooms.push_back(new Room("1-20 Lab", "tbd"));
  rooms.push_back(new Room("Music Room", "tbd"));
  rooms.push_back(new Room("Teacher Lounge", "tbd"));

  connect(rooms[0], "EAST", rooms[1], "WEST");
  connect(rooms[2], "EAST", rooms[3], "WEST");
  connect(rooms[3], "EAST", rooms[4], "WEST");
  connect(rooms[5], "EAST", rooms[6], "WEST");
  connect(rooms[6], "EAST", rooms[7], "WEST");
  connect(rooms[7], "EAST", rooms[8], "WEST");
  connect(rooms[10], "EAST", rooms[11], "WEST");
  connect(rooms[11], "EAST", rooms[12], "WEST");
  connect(rooms[12], "EAST", rooms[13], "WEST");
  connect(rooms[13], "EAST", rooms[14], "WEST");

  connect(rooms[0], "SOUTH", rooms[5], "NORTH");
  connect(rooms[1], "SOUTH", rooms[6], "NORTH");
  connect(rooms[2], "SOUTH", rooms[7], "NORTH");
  connect(rooms[3], "SOUTH", rooms[8], "NORTH");
  connect(rooms[4], "SOUTH", rooms[9], "NORTH");
  connect(rooms[5], "SOUTH", rooms[10], "NORTH");
  connect(rooms[7], "SOUTH", rooms[12], "NORTH");
  connect(rooms[9], "SOUTH", rooms[14], "NORTH");
}

void makeItems() {
  // Tbd
}

void printHelp() {
  cout << "Commands: NORTH, SOUTH, EAST, WEST, HELP, QUIT" << endl;
}

void connect(Room* a, const char* dirFromA, Room* b, const char* dirFromB) {
  a->setExit(dirFromA, b);
  b->setExit(dirFromB, a);
}
