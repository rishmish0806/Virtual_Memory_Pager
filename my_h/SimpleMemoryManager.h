

#ifndef SIMPLE_MEMORY_MANAGER_H
#define SIMPLE_MEMORY_MANAGER_H
#include "PagedVirtualMemory.h"
#include "MainMemory.h"
#include "LRUAlgorithm.h"
#include "PageTable.h"
#include<vector>
#include<unordered_map>
using namespace std;


class SimpleMemoryManager{
  
  int lastAllocatedFrameVirtual=-1;
  unordered_map<int,int>Mapping;
  unordered_map<int,int>VirtualMapping;
  unordered_map<int,int>CurrentlyAllocated;
  LRUAlgorithm* LRU;
  // LRU PART
  
public:
  void allocatePage(int pageNumber,int processId,MainMemory* Main_Memory,PagedVirtualMemory* Virtual_Memory,PageTable*Page_Table);
  void deallocatePage(int pageNumber,int processId,MainMemory* Main_Memory,PageTable*Page_Table);
  void allocatePageVirtual(int pageNumber,int processId,PagedVirtualMemory* Virtual_Memory,PageTable*Page_Table);
  void deallocatePageVirtual(int pageNumber,int processId,PagedVirtualMemory* Virtual_Memory,PageTable*Page_Table);
  void access(int pageNumber,int processId,MainMemory* Main_Memory,PagedVirtualMemory* Virtual_Memory,PageTable*Page_Table);
};


#endif