

#include "VirtualMemoryFactory.h"
using namespace std;



PagedVirtualMemory* VirtualMemoryFactory::createVirtualMemory(){
  return new PagedVirtualMemory();
}