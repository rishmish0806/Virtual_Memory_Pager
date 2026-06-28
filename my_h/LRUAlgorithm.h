

#ifndef LRU_ALGORITHM_H
#define LRU_ALGORITHM_H
#include "Node.h"
using namespace std;
#include<unordered_map>

class LRUAlgorithm{

  unordered_map<int,Node*>processNode;
  unordered_map<int,int>LastFrameAllocated;
  Node*head=NULL;
  Node*tail=NULL;

  public:
  int frameReplacement();
  void freeReplacement();
  void update(int processId,int frameAllocated);
  void remove(int processId);
};


#endif //PAGEREPLACEMENTALGORITHM_H