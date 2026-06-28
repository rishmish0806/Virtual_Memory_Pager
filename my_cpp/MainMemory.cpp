
#include "MainMemory.h"
using namespace std;
#include<iostream>
#include<vector>


void MainMemory::printAllocation(int frame,int processId) const{
  cout<<"Allocated Frame: "<<frame<<" to processId: "<<processId<<endl;
}

void MainMemory::allocate(int processId){

  memory[freeFrames.back()]=processId;
  lastAllocatedFrame=freeFrames.back();
  freeFrames.pop_back();
  printAllocation(lastAllocatedFrame,processId);

}



void MainMemory::deallocate(int frame){
  freeFrames.push_back(frame);
  memory[frame]=-1;
}


int MainMemory::getLastAllocatedFrame() const{
  return lastAllocatedFrame;
}

int MainMemory::access(int frame) const{
  return memory[frame];
}

bool MainMemory::isFull() const{
  return freeFrames.empty();
}