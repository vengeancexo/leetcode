class LRUCache {
public:
    class Node{
        public:
        int key, val;
        Node* prev;
        Node* next;
        Node(int key, int val){
            this->key = key;
            this->val = val;
            prev = nullptr;
            next = nullptr;
        }
    };
    Node* head;
    Node* tail;
    unordered_map<int, Node*> lruc;
    int limit, currnodes = 0;
    void remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertAtHead(Node* node) {
        node->next = head->next;
        node->prev = head;

        head->next->prev = node;
        head->next = node;
    }

    LRUCache(int capacity) {
        limit = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if(lruc.find(key) != lruc.end()){
            Node* temp = lruc[key];
            remove(temp);
            insertAtHead(temp);
            return temp->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(lruc.find(key) != lruc.end()){
            Node* temp = lruc[key];
            temp->val = value;
            remove(temp);
            insertAtHead(temp);
            return;
        }
        Node* newNode = new Node(key, value);
        lruc.insert({key, newNode});
        insertAtHead(newNode);
        if(lruc.size() > limit){
            Node* temp = tail->prev;
            lruc.erase(temp->key);
            remove(temp);
            delete temp;
        }
        return;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
