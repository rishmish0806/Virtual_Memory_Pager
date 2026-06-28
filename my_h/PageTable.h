

#ifndef PAGE_TABLE_H
#define PAGE_TABLE_H
using namespace std;
#include<unordered_map>
#include<iostream>


class PageTable{
  public:
  unordered_map<int,int>pageTable;
  void entry(int pageNumber,int frameNumber);
  void eraseEntry(int pageNumber);
};

#endif // PAGE_TABLE_CLASS