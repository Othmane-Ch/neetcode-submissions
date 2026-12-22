struct ListNode {
    int key ;
    ListNode* next;
    ListNode() = default;
};

class MyHashSet {
public:
    const int sz = 9999;
    vector<ListNode*> bucket {};
    MyHashSet() : bucket(sz) {
        
    }
    // O(n/sz) load factor
    void add(int key) {
        if(!contains(key))
        {
            ListNode * node = new ListNode();
            node->key = key;
            node->next = bucket[key % sz];
            bucket[key % sz] = node;
        }
    }
    // O(n/sz) load factor
    void remove(int key) {
        ListNode * prev = nullptr;
        auto curr = bucket[key % sz];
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
                prev = curr;
                curr = curr->next;
                delete prev;
                bucket[key % sz] = curr;
            } else {
                prev->next = curr->next;
                delete curr;
            }
        }
    }
    // O(n/sz) load factor
    bool contains(int key) {
        auto curr = bucket[key % sz];
        while(curr)
        {
            if(curr->key == key)
            {
                return true;
            }
            curr = curr->next;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */