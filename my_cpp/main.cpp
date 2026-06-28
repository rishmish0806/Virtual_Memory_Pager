#include<iostream>
#include "MainMemoryFactory.h"
#include "VirtualMemoryFactory.h"
#include "PageTableFactory.h"
#include "MemoryManagerFactory.h"
using namespace std;


int main(){
  MainMemoryFactory* Main_Memory_Factory=new MainMemoryFactory();
  VirtualMemoryFactory* Virtual_Memory_Factory=new VirtualMemoryFactory();
  MemoryManagerFactory* Memory_Manager_Factory=new MemoryManagerFactory();
  PageTableFactory* Page_Table_Factory=new PageTableFactory();

  ////
  MainMemory* Main_Memory=Main_Memory_Factory->createMainMemory();
  PagedVirtualMemory* Virtual_Memory=Virtual_Memory_Factory->createVirtualMemory();
  SimpleMemoryManager* Memory_Manager=Memory_Manager_Factory->createMemoryManager();
  PageTable* Page_Table=Page_Table_Factory->createPageTable();

  while(true){
    cout<<"Enter A - for allocating process."<<endl;
    cout<<"      D - for deallocating process."<<endl;
    cout<<"      Ac - for accessing process."<<endl;
    cout<<"      E - to exit the system."<<endl;

    string input;
    cin>>input;
    // allocation part
    if(input=="A"){
      int processId,pageNumber;
      cin>>processId>>pageNumber;
      Memory_Manager->allocatePage(pageNumber,processId,Main_Memory,Virtual_Memory,Page_Table);
    }

    // Deallocation part
    else if(input=="D"){
      int processId,pageNumber;
      cin>>processId>>pageNumber;
      Memory_Manager->deallocatePage(pageNumber,processId,Main_Memory,Page_Table);
    }

    // Accessing part
    else if(input=="Ac"){
      int processId,pageNumber;
      cin>>processId>>pageNumber;
      Memory_Manager->access(pageNumber,processId,Main_Memory,Virtual_Memory,Page_Table);
    }

    else if(input=="E"){
      cout<<"Exiting System...."<<endl;
      break;
    }
    else{
      cout<<"Invalid Command."<<endl;
    }
  }
  return 0;
}
