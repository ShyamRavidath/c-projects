#ifndef NODE_H
#define NODE_H
#include <iostream>

class Student;
using namespace std;

/*
  node = one link
  node has its own student
  node isn't the owner of next node
*/


class Node{
 public:
  Node(Student* newstudent);
  ~Node();
  Student* getStudent();
  void setNext(Node* newnext);
  Node* getNext();
 private:
  Student* student;
  Node* next;
};
#endif
 
