

#ifndef VIRTUAL_MEMORY_FACTORY_H
#define VIRTUAL_MEMORY_FACTORY_H
#include "PagedVirtualMemory.h"

class VirtualMemoryFactory{
  public:
  PagedVirtualMemory* createVirtualMemory();
};


#endif // VIRTUAL_MEMORY_FACTORY_H

