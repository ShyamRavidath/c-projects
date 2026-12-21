#include "Node.h"
#include student.h
#include <cstring>

Node::Node(Student* newstudent) {
  student = newstudent;
  next = NULL;
}

Node::~Node() {
  delete student;
  next = NULL;
}

// write the get student part here

void Node::setNext(Node* newnext) {
  next = newnext;
}

Node* Node::getNext() {
  return next;
}
