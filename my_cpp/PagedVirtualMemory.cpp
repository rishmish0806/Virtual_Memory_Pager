


#include<iostream>
using namespace std;
#include "PagedVirtualMemory.h"






void PagedVirtualMemory::printAllocation(int frame,int processId){
  cout<<"Allocated Frame: "<<frame<<" to processId: "<<processId<<endl;
}

void PagedVirtualMemory::allocateVirtual(int processId){
  lastAllocatedFrameVirtual++;
  VirtualMemory[lastAllocatedFrameVirtual]=processId;
  printAllocation(lastAllocatedFrameVirtual,processId);
  // return lastAllocatedFrameVirtual;
}

void PagedVirtualMemory::deallocateVirtual(int frame){
  VirtualMemory[frame]=-1;
}

int PagedVirtualMemory::getLastAllocatedFrameVirtual() const{
  return lastAllocatedFrameVirtual;
}

int PagedVirtualMemory::access(int frame) const{
  return VirtualMemory[frame];
}