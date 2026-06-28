

#include "SimpleMemoryManager.h"
#include "MainMemory.h"
#include "PagedVirtualMemory.h"
#include "PageTable.h"
#include <iostream>
using namespace std;



SimpleMemoryManager::SimpleMemoryManager()
    : LRU(new LRUAlgorithm()) {}
void SimpleMemoryManager::allocatePage(int pageNumber,int processId,MainMemory* Main_Memory,PagedVirtualMemory* Virtual_Memory,PageTable* Page_Table){
  if(Main_Memory->isFull()){
    int frameToReplace=LRU->frameReplacement();

    int processToReplace=Main_Memory->access(frameToReplace);
    int pageToReplace=CurrentlyAllocated[frameToReplace];
    Main_Memory->deallocate(frameToReplace);
    LRU->freeReplacement();
    Main_Memory->allocate(processId);
    LRU->update(processId,frameToReplace);
    int frameToMap=Main_Memory->getLastAllocatedFrame();
    Mapping[pageNumber]=frameToReplace;
    Page_Table->entry(pageNumber,frameToMap);
    VirtualMapping.erase(pageNumber);
    CurrentlyAllocated[frameToReplace]=pageNumber;
    //
    Virtual_Memory->allocateVirtual(processToReplace);
    VirtualMapping[pageToReplace]=Virtual_Memory->getLastAllocatedFrameVirtual();
  }

  else{
    Main_Memory->allocate(processId);
    Mapping[pageNumber]=Main_Memory->lastAllocatedFrame;
    Page_Table->entry(pageNumber, Main_Memory->lastAllocatedFrame);
    CurrentlyAllocated[Main_Memory->lastAllocatedFrame]=pageNumber;
  }
}

void SimpleMemoryManager::deallocatePage(int pageNumber,int processId,MainMemory* Main_Memory,PageTable* Page_Table){
  int frameToFree=Mapping[pageNumber];
  CurrentlyAllocated.erase(frameToFree);
  Main_Memory->deallocate(Mapping[pageNumber]);
  Page_Table->eraseEntry(pageNumber);
  LRU->remove(processId);
}

void SimpleMemoryManager::allocatePageVirtual(int pageNumber,int processId,PagedVirtualMemory* Virtual_Memory,PageTable* Page_Table){
  Virtual_Memory->allocateVirtual(processId);
  VirtualMapping[pageNumber]=Virtual_Memory->getLastAllocatedFrameVirtual();
}

void SimpleMemoryManager::deallocatePageVirtual(int pageNumber,int processId,PagedVirtualMemory* Virtual_Memory,PageTable* Page_Table){
  Virtual_Memory->deallocateVirtual(VirtualMapping[pageNumber]);
  VirtualMapping.erase(pageNumber);
}

void SimpleMemoryManager::access(int pageNumber,int processId,MainMemory* Main_Memory,PagedVirtualMemory* Virtual_Memory,PageTable* Page_Table){
  if(Mapping.find(pageNumber)==Mapping.end()){
    cout<<"Process not found in the memory."<<endl;
  }
  int frame=Mapping[pageNumber];

  int process=Main_Memory->access(frame);

  if(process==processId){
    cout<<"Process is accessed."<<endl;
  }

  else{
    int frameToReplace=LRU->frameReplacement();
    int processToReplace=Main_Memory->access(frameToReplace);
    int pageToReplace=CurrentlyAllocated[frameToReplace];
    Main_Memory->deallocate(processToReplace);
    LRU->freeReplacement();
    Main_Memory->allocate(processId);
    LRU->update(processId,frameToReplace);
    int frameToMap=Main_Memory->getLastAllocatedFrame();
    Page_Table->entry(pageNumber,frameToMap);
    VirtualMapping.erase(pageNumber);
    CurrentlyAllocated[frameToReplace]=pageNumber;
    //
    Virtual_Memory->allocateVirtual(processToReplace);
    VirtualMapping[pageToReplace]=Virtual_Memory->getLastAllocatedFrameVirtual();
  } 
}