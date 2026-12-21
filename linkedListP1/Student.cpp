#include <iostream>
#include <cstring>
#include "Student.h"

using namespace std;

Student::Student(const char* newfirst, const char* newlast, int newid, float newgpa) {
  strcpy(first, newfirst);
  strcpy(last, newlast);
  id = newid;
  gpa = newgpa;
}

Student::~Student() {
  cout << "!!!Student " << first << " " << last << " destroyed!!!" << endl;
}

char* Student::getFirst() {
  return first;
}
char* Student::getLast() {
  return last;
}

int Student::getId {
  return id;
}
