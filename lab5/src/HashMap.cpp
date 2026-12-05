

#include "HashMap.h"


using namespace std;


Node:: Node(int key)
    {
        this->key=key;
        next=NULL;
    };


  HashMap:: HashMap(int size)
   {
    this->size=size;
    // Array of pointers
    table=new Node*[size];
    for(int i=0;i<size;i++)
    {
        table[i]=NULL;
    }
    int  hashFunction( int key)
    {
        int index= key%10;
        return index;
    }

    HashMap::void insert(int key)
    {
        int index=hashFunction(key);

        Node *newNode=new Node(key);
        table[index]=newNode;
    }


   HashMap:: bool search(int key)
    {
        int index=hashFunction(key);
        Node* current =table[index];
        while(current !=null)
            {
                    if (curent ->key==key)
                    {
                        return true ;
                    }

                    current =current-next ;
            }

        
    return false;
}


   HashMap::  void Display()
   {

    for (int i=0;i<size;i++)
    {

         Node* current =table[i];
        while(current !=null)
            {
                cout<<current->key<<endl;

                    current =current-next ;
            }

        
    }


   }

   HashMap:: ~ HashMap()
   {
     for (int i=0;i<size;i++)
    {

         Node* current =table[i];
        while(current !=null)
            {
                    Node* temp=current;
                    current =current-next ;
                    delete temp;
                }


        
    }
    delete [] table;


   }



};


