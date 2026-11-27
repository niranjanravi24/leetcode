class LRUCache {
public:
    class Node{
    public:
        int key;
        int value;
        Node* prev;
        Node* next;

        Node(int key, int value){
            this->key = key;
            this->value = value;
        }
    };

    Node* head = new Node(-1,-1);
    Node* tail = new Node(-1,-1);

    int cap;

    unordered_map<int,Node*> mp;

    LRUCache(int capacity) {
        cap = capacity;
        head->next = tail;
        tail->prev = head;
    }

    void insertAfterHead(Node* node){
        Node* currAfterHead = head->next;

        head->next = node;
        node->prev = head;

        node->next = currAfterHead;
        currAfterHead->prev = node;
    }
    
    void deleteNode(Node* node){
        Node* prevNode = node->prev;
        Node* nextNode = node->next;

        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }

    int get(int key) {
        if(mp.find(key)==mp.end()) return -1;

        Node* node = mp[key];
        deleteNode(node);
        insertAfterHead(node);

        return node->value;
    }
    
    void put(int key, int value) {
      if(mp.find(key)!=mp.end()){
        Node* node = mp[key];
        node->value = value;
        deleteNode(node);
        insertAfterHead(node);
      }  
      else{
        if(mp.size()==cap){
            Node* node = tail->prev;
            mp.erase(node->key);
            deleteNode(node);
        }

        Node* node = new Node(key,value);
        mp[key] = node;
        insertAfterHead(node);
      }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */