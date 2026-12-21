#include <iostream>
#include <cstring>
#include "Node.h"
#include "Student.h"

using namespace std;
/*
  name: Shyam Ravidath
  assignment: LinkedList (p1)
  date: 12/20/26 */

void add(Node*& head) { //taken from my studentlist file
  char first[50];
  char last[50];
  int id;
  float gpa;
  //inp
  cout << "First name: ";
  cin >> first;
  cout << "Last name: ";
  cin >> last;
  cout << "ID: " << endl;
  cin >> id;
  cout << "GPA: " << endl;
  cin >> gpa;

  Student* s = new Student(first, last, id, gpa); 
  Node* n = new Node(s); // node of student

  Node* current = head;
  if (current == NULL) {
    head = n;
  }
  
  else { // logic from video
    while (current->getNext() != NULL) {
      current = current->getNext();
    }
    current->setNext(n); 
  }
}

void print(Node* head) { //taken from student list printing
  for (Node* it = head; it != NULL; it = it->getNext()) {

    Student* s = it->getStudent();  

    int cents = (int)(s->getGPA() * 100 + 0.5);

    cout << s->getFirst() << " " << s->getLast() << ", " << s->getId() << ", ";

    cout << cents / 100 << ".";
    if (cents % 100 < 10) {
      cout << "0";
    }
    
    cout << cents % 100 << endl;
  }
}

void del(Node*& head) { //delete student with node
  int id;
  cout << "ID for deletion: ";
  cin >> id;

  Node* prev = NULL;
  for (Node* it = head; it != NULL; it = it->getNext()) {
    
    if (it->getStudent()->getId() == id) {

      if (prev == NULL) {
        head = it->getNext();
      }

      else {
        prev->setNext(it->getNext());
      }
      delete it;
      return;
    }
    prev = it;
  }
  cout << "No student w/ tht id" << endl;
} 

int main(){
  Node* head = NULL;
  char command[20];

  while (true) {
    cout << "ADD,PRINT,DELETE,QUIT: ";
    cin >> command;
    //command calling
    if (strcmp(command, "ADD") == 0) {
      add(head);
    } else if (strcmp(command, "PRINT") == 0) {
      print(head);
    } else if (strcmp(command, "DELETE") == 0) {
      del(head);
    } else if (strcmp(command, "QUIT") == 0) {
      break;
    }
  }

  while (head != NULL) { // free
    Node* next = head->getNext();
    delete head;
    head = next; // assign mem
  }

}
