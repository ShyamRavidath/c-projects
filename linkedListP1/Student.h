#ifndef STUDENT_H
#define STUDENT_H
#include <cstring>

class Student {
 public:
  Student(const char* newfirst, const char* newlast, int newid, float newgpa);
  ~Student(); //destructor
  char* getFirst();
  char* getLast();
  int getId();
  float getGPA();
 private:
  char first[50];
  char last[50];
  int id
    float gpa;
  

};
#endif
