

#ifndef MEMORY_MANAGER_FACTORY_H
#define MEMORY_MANAGER_FACTORY_H
#include "SimpleMemoryManager.h"
#include<iostream>
using namespace std;


class MemoryManagerFactory{
public:
  SimpleMemoryManager* createMemoryManager();
};

#endif