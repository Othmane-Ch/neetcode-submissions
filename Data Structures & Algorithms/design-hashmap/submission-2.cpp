
struct ListNode {
    int key {};
    int value {};
    ListNode * next = nullptr;
    ListNode() = default;
    ListNode(int key, int value) : key(key), value(value) {}; 
};
// Redo
// Separate chaining with linked list
class MyHashMap {
public:
    const int sz = 9999;
    vector<ListNode *> bucket {};
    MyHashMap()  : bucket(sz) {
        
    }
    
    void put(int key, int value) {
        int idx = key % sz;
        auto curr = bucket[idx];
        while(curr)
        {
            if(curr->key == key)
            {
                curr->value = value;
                return;
            }
            curr = curr->next;
        }
        auto node = new ListNode(key, value);
        node->next = bucket[idx];
        bucket[idx] = node;
    }
    
    int get(int key) {
        int idx = key % sz;
        auto curr = bucket[idx];
        while(curr)
        {
            if(curr->key == key)
            {
                return curr->value;
            }
            curr = curr->next;
        }
        return -1;
    }
    
    void remove(int key) {
        int idx = key % sz;
        ListNode * prev = nullptr;
        auto curr = bucket[idx];
        bool exist = false;
        while(curr)
        {
            if(curr->key == key)
            {
                exist = true;
                break;
            }
            prev = curr;
            curr = curr->next;
        }
        if(exist)
        {
            if(!prev)
            {
                prev = curr->next;
                delete curr;
                bucket[idx] = prev;
            } else {
                prev->next = curr->next;
                delete curr;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */