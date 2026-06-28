

#ifndef NODE_H
#define NODE_H

#include<iostream>
using namespace std;


class Node{
  public:
  Node*next;
  Node*previous;
  int val;

  public:
  Node(int processId){
    val=processId;
    next=NULL;
    previous=NULL;
  }
};


#endif