


#include<iostream>
#include "MainMemoryFactory.h"
using namespace std;
//

MainMemory* MainMemoryFactory::createMainMemory(){
  return new MainMemory();
}