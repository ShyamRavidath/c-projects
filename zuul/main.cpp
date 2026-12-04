#include <iostream>
#include <vector>
#include <cstring>
#include "room.h"
#include "item.h"
using namespace std; 

/*
Name: Shyam Ravidath
Class: C++ programming
Program: Zuul
Instructions: Tbd (commands, how to win, map/walkthrough); decided win condition is being in lab with flashdrive and laptop
*/

// prototypes
void makeRooms(vector<Room*>& rooms);   // create 15 rooms + link exits
void makeItems(vector<Room*>& rooms, vector<Item*>& items);   // create 5 items and place them
void printHelp();                       //  list the commands
void connect(Room* a, const char* dirFromA, Room* b, const char* dirFromB);
void printInv(vector<Item*>& inventory);
bool carrying(vector<Item*>& inventory, const char* itemName);

int main() {
  //there needs to be 3 vector classes: rooms, items, and inventory
  vector<Room*> rooms;
  vector<Item*> items;
  vector<Item*> inventory;
  
  char cmd[40]; // the command
  char arg[40]; // what to get (argument)
  
  bool running = true; // set loop for game

  makeRooms(rooms); // init rooms (see func)
  makeItems(rooms, items); // asign items to rooms

  Room* current = rooms[4]; // the starting location
  Room* lab = rooms[12];
  
  cout << "Zuul!  HELP for commands." << endl;
  current->print();

  while (running) {
    cout << endl << "> ";
    cin.getline(cmd, 40);

    if (!cin) {
      break;
    }

    
    if (strcmp(cmd, "QUIT") == 0) {
      running = false;
    }
    
    else if (strcmp(cmd, "HELP") == 0) {
      printHelp();
    }
    
    else if (strcmp(cmd, "LOOK") == 0) {
      current->print();
    }
    
    else if (strcmp(cmd, "INVENTORY") == 0) {
      printInv(inventory);
    }

    else if (strcmp(cmd, "GET") == 0) {
      cin >> arg;
      Item* item = current->removeItem(arg); // remove
      
      if (item == NULL) {
        cout << "There is no " << arg << " here." << endl; //check for null
      }
      
      else {
        inventory.push_back(item); //add removed item to inv
        cout << "You pick up the " << item->getName() << ". " << item->getDescription() << endl; 
      }
      
    }
    
    else if (strcmp(cmd, "DROP") == 0) { 
      cin >> arg;
      bool dropped = false;
      
      for (int i = 0; i < (int)inventory.size(); i++) {
        if (strcmp(inventory[i]->getName(), arg) == 0) {
          current->addItem(inventory[i]);
          inventory.erase(inventory.begin() + i);
          cout << "You drop the " << arg << "." << endl;
	  //item dropped, exit
          dropped = true;
          break;
        }
      }
      
      if (!dropped) {
	//essentially, if nothing dropped, user wasn't carrying it to begin with
        cout << "You are not carrying a " << arg << "." << endl;
      }

    }

    //directions, moving
    
    else if (strcmp(cmd, "NORTH") == 0 || strcmp(cmd, "SOUTH") == 0 ||
             strcmp(cmd, "EAST") == 0 || strcmp(cmd, "WEST") == 0) { // check for all dirs
      
      Room* next = current->getExit(cmd); //check next by seeing where cmd exit leads
      
      if (next == NULL) {
        cout << "You canot  go that way." << endl;
      } // if dir is not valid for that room
      
      else {
        current = next; //set current to be the room moving to
        current->print();
      }
      
    }
    
    else { //error handle
      cout << "Unknown command" << endl;
    }

    if (running && current == lab && carrying(inventory, "LAPTOP") && carrying(inventory, "FLASHDRIVE")) { // win condition: being in lap with laptop & flashdrive
      cout << endl << "You made it to the lab with your laptop and flashdrive;  You win!" << endl;
      running = false;
    }
    
  }

  for (int i = 0; i < (int)rooms.size(); i++) {
    delete rooms[i];
  } //free all rooms
  
  rooms.clear(); //clear vector
  for (int i = 0; i < (int)items.size(); i++) {
    delete items[i]; 
  }
  items.clear();
  return 0;
}

void makeRooms(vector<Room*>& rooms) {
  rooms.push_back(new Room("Library", "You are now in the Library. Nothing much to see here. EXITS: EAST, SOUTH"));
  rooms.push_back(new Room("Cafeteria", "You are now in the Cafeteria. In the corner of your eye, you see a wet mop. Was the janitor here? EXITS: EAST, SOUTH"));
  rooms.push_back(new Room("Gym", "You are now in the gym. You see your friend Jon working out, but he won't talk to you. Must be mad. EXITS: EAST, SOUTH"));
  rooms.push_back(new Room("Courtyard", "You are now in the Courtyard. "));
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

  /*
  Library | Cafeteria | Gym | Courtyard | Parking Lot
  Front O | West Hall | Main| East hall | Art room
  Janitor | Robotics  | 1-20| Music Room| Teacher Lounge
  */
  
  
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

void makeItems(vector<Room*>& rooms, vector<Item*>& items) {
  items.push_back(new Item("FLASHDRIVE", "tbd"));
  items.push_back(new Item("LAPTOP", "tbd"));
  items.push_back(new Item("MOP", "tbd"));
  items.push_back(new Item("PIZZA", "tbd"));
  items.push_back(new Item("ROBOT", "tbd"));

  rooms[0]->addItem(items[0]); //library
  rooms[14]->addItem(items[1]); //teacher lounge
  rooms[10]->addItem(items[2]); //janitor
  rooms[1]->addItem(items[3]); // caf
  rooms[11]->addItem(items[4]); // robotics
}

void printHelp() {
  cout << "Commands: NORTH, SOUTH, EAST, WEST, GET <item>, DROP <item>, INVENTORY, LOOK, HELP, QUIT" << endl;
}


//by "connecting" rooms, we can set exits simply
void connect(Room* a, const char* dirFromA, Room* b, const char* dirFromB) {
  a->setExit(dirFromA, b);
  b->setExit(dirFromB, a);
} // a -> b, b -> a (opp)

void printInv(vector<Item*>& inventory) { //print inventory
  if (inventory.empty()) {
    cout << "You're not carrying anything." << endl;
    return;
  }
  
  cout << "You're carrying:";
  
  for (int i = 0; i < (int)inventory.size(); i++) {
    cout << " " << inventory[i]->getName();
  }
  
  cout << endl;
}

bool carrying(vector<Item*>& inventory, const char* itemName) { //check if player is carrying item
  for (int i = 0; i < (int)inventory.size(); i++) {
    if (strcmp(inventory[i]->getName(), itemName) == 0) {
      return true;
    }
  }
  return false;
}
