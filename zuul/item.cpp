#include "item.h"
using namespace std;

Item::Item(const char* n, const char* d) {
  strcpy(name, n);
  strcpy(description, d);
}

const char* Item::getName() {
  return name;
}

Item:: ~Item() {

}

const char* Item::getDescription() {
  return description;
}
