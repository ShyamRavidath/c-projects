#ifndef ITEM_H
#define ITEM_H

#include <cstring>
using namespace std;

class Item {
 public:
  Item(const char* name, const char* description);

  const char* getName();
  const char* getDescription();
  ~Item();

 private:
  char name[30];
  char description[300];
};

#endif
