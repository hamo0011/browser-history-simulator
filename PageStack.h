#ifndef PAGESTACK_H
#define PAGESTACK_H

#include "Page.h"

class PageStack {
private:
    struct Node {
        Page data;
        Node* next;

        Node(const Page& page, Node* nextNode = nullptr)
            : data(page), next(nextNode) {
        }
    };

    Node* topNode;
    int count;

public:
    PageStack();
    ~PageStack();

    bool isEmpty() const;
    int size() const;

    void push(const Page& page);
    bool pop(Page& outPage);
    bool peek(Page& outPage) const;
    void clear();
};

#endif
