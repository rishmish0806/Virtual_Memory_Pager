

#include "LRUAlgorithm.h"
#include<iostream>
using namespace std;


int LRUAlgorithm::frameReplacement(){
  if(head==NULL) return -1;
  return LastFrameAllocated[head->val];
}

void LRUAlgorithm::freeReplacement(){
  int LRUProcess=head->val;
  LastFrameAllocated.erase(LRUProcess);
  processNode.erase(LRUProcess);
  if(head==NULL){
    return;
  }
  Node*temp=head;
  head=head->next;

  if(head==NULL){
    tail=NULL;
  }
  else if(head->next==NULL) tail=head;
  delete temp;
}


void LRUAlgorithm::update(int processId,int frameAllocated){

  if(processNode.find(processId)!=processNode.end()){
  Node* CurrentNode=processNode[processId];

  if(head==CurrentNode){
    head=CurrentNode->next;
  }
  if(tail==CurrentNode){
    tail=CurrentNode->previous;
  }
  if(CurrentNode->previous!=NULL){
    (CurrentNode->previous)->next=CurrentNode->next;
  }

  if(CurrentNode->next!=NULL){
    (CurrentNode->next)->previous=CurrentNode->previous;
  }

  delete CurrentNode;

}

  if(tail==NULL){
    head=new Node(processId);
    tail=head;
    LastFrameAllocated[processId]=frameAllocated;
    processNode[processId]=tail;
  }

  else{
    Node* newTail=new Node(processId);
    tail->next=newTail;
    tail=newTail;

    LastFrameAllocated[processId]=frameAllocated;
    processNode[processId]=tail;
  }
}


void LRUAlgorithm::remove(int processId){
  Node*toRemove=processNode[processId];

  if(toRemove==head){
    head=toRemove->next;
  }
  if(toRemove==tail){
    tail=toRemove->previous;
  }
  if(toRemove->previous!=NULL){
    (toRemove->previous)->next=toRemove->next;
  }

  if(toRemove->next!=NULL){
    (toRemove->next)->previous=toRemove->previous;
  }
  processNode.erase(processId);
  LastFrameAllocated.erase(processId);
  delete toRemove;
}