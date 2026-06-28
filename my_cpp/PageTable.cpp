

#include "PageTable.h"
using namespace std;
#include<unordered_map>



void PageTable::entry(int pageNumber,int frameNumber){
  pageTable[pageNumber]=frameNumber;
}

void PageTable::eraseEntry(int pageNumber){
  pageTable.erase(pageNumber);
}