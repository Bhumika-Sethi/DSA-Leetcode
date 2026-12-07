#include<bits/stdc++.h>

class Node{
    public:
    Node* next;
    Node* prev;
    int val;
    int key;

     Node(int key, int val){
        this->key = key;
        this->val = val;
        next = NULL;
        prev = NULL;
    }
};

class LRUCache {
public:
    Node* head;
    Node* tail;
    int cnt = 0;
    int cap = 0;
    map<int,Node*> locator;

    LRUCache(int capacity) {
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        cap = capacity;
        head->next = tail;
        head->prev = NULL;
        tail->next = NULL;
        tail->prev = head;
    }
    
    int get(int key) {
        if(locator.find(key)==locator.end()){
            return -1;
        }
        Node* node = locator[key];
        Node* prevNode = node->prev;
        Node* nextNode = node->next;

        prevNode->next = nextNode;
        nextNode->prev = prevNode;

        Node* newNext = head->next;
        head->next = node;
        node->next = newNext;
        newNext->prev = node;
        node->prev= head;
        return node->val;
    }
    
    void put(int key, int value) {
        if(locator.find(key)==locator.end()){
            Node* node = new Node(key,value);
            Node* newNode = head->next;
            head->next =  node;
            node->prev = head;
            node->next = newNode;
            newNode->prev = node;
            locator[key] = node;
            cnt++;
            if(cnt>cap){
                Node* toBeRemoved = tail->prev;
                Node* newPrev = toBeRemoved->prev;
                tail->prev = newPrev;
                newPrev->next = tail;
                cnt--;
                locator.erase(toBeRemoved->key);
                delete toBeRemoved;
            }
        }
        else{
            Node* node = locator[key];
            node->val = value;
            Node* prevNode = node->prev;
            Node* nextNode = node->next;

            prevNode->next = nextNode;
            nextNode->prev = prevNode;

            Node* newNext = head->next;
            head->next = node;
            node->next = newNext;
            newNext->prev = node;
            node->prev=  head;
        }

    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */