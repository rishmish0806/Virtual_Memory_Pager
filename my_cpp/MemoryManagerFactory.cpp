

#include<iostream>
using namespace std;
#include "MemoryManagerFactory.h"



SimpleMemoryManager* MemoryManagerFactory::createMemoryManager(){
  return new SimpleMemoryManager();
}