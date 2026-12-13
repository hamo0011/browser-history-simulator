#ifndef HISTORYLIST_H
#define HISTORYLIST_H

#include "Page.h"

class HistoryList {
private:
    struct Node {
        Page data;
        Node* next;

        Node(const Page& page, Node* nextNode = nullptr)
            : data(page), next(nextNode) {
        }
    };

    Node* head;
    Node* tail;
    int count;

public:
    HistoryList();
    ~HistoryList();

    bool isEmpty() const;
    int size() const;

    void append(const Page& page);
    void display() const;
    void clear();
};

#endif
