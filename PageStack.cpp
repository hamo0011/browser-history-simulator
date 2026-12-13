#include "PageStack.h"

PageStack::PageStack() : topNode(nullptr), count(0) {}

PageStack::~PageStack() {
    clear();
}

bool PageStack::isEmpty() const {
    return topNode == nullptr;
}

int PageStack::size() const {
    return count;
}

void PageStack::push(const Page& page) {
    topNode = new Node(page, topNode);
    ++count;
}

bool PageStack::pop(Page& outPage) {
    if (isEmpty()) {
        return false;
    }
    Node* temp = topNode;
    outPage = temp->data;
    topNode = topNode->next;
    delete temp;
    --count;
    return true;
}

bool PageStack::peek(Page& outPage) const {
    if (isEmpty()) {
        return false;
    }
    outPage = topNode->data;
    return true;
}

void PageStack::clear() {
    while (topNode != nullptr) {
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
    }
    count = 0;
}