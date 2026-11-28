#include <iostream>
#include <vector>
#include <cstring>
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

int main() {
  vector<Room*> rooms;
  bool running = true;

  makeRooms(rooms);
  makeItems();

  while (running) {
    //read, check then
    running = false;   // placeholder so the loop ends for now
  }

  // Tbd
  return 0;
}

void makeRooms(vector<Room*>& rooms) {
  // Tbd
}

void makeItems() {
  // Tbd
}

void printHelp() {
  // Tbd
}
