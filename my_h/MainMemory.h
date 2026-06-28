

#ifndef MAIN_MEMORY_H
#define MAIN_MEMORY_H
using namespace std;
#include<vector>
class MainMemory{
  public:
  int size=400005;
  int memory[400005];
  int lastAllocatedFrame=-1;
  vector<int>freeFrames;

  public:
  void allocate(int processId);
  void deallocate(int frame);
  int getLastAllocatedFrame() const;
  void printAllocation(int frame,int processId) const ;
  int access(int frame) const;
  bool isFull() const;
};


#endif