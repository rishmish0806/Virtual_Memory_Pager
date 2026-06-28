




#include<iostream>
#include "PageTableFactory.h"
using namespace std;

PageTable* PageTableFactory::createPageTable(){
  return new PageTable();
}