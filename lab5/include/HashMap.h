
#ifndef HashMap
#define HashMap


using namespace std;

class Node
{
public:
    int key;
    Node* next;

    Node(int key);
};

class HashMap
{
private:

    int  size;

   Node** table;
   public:
   HashMap(int size);
    int  hashFunction( int key);
    
    void insert(int key);

    bool search(int key);
    void Display();
    

};

#endif
