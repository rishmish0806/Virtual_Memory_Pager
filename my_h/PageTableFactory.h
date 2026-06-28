

#ifndef PAGE_TABLE_FACTORY_H
#define PAGE_TABLE_FACTORY_H
#include "PageTable.h"
#include <iostream>
using namespace std;


class PageTableFactory{
  public:
  PageTable* createPageTable();
};

#endif // PAGE_TABLE_FACTORY