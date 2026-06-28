

#ifndef PAGED_VIRTUAL_MEMORY_H
#define PAGED_VIRTUAL_MEMORY_H
#include<vector>
using namespace std;


class PagedVirtualMemory{
  // PageTable* pageTable;
  // MemoryManager* memoryManager;
  // queue<int>pageQueue;

  
  int VirtualMemory[400005];
  int lastAllocatedFrameVirtual=-1;
  

  public:
  void allocateVirtual(int processId);
  void deallocateVirtual(int frame);
  int getLastAllocatedFrameVirtual() const;
  void printAllocation(int frame,int processId);
  int access(int frame) const;
};

#endif