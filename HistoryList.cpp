#include "HistoryList.h"

HistoryList::HistoryList() : head(nullptr), tail(nullptr), count(0) {}

HistoryList::~HistoryList() {
    clear();
}

bool HistoryList::isEmpty() const {
    return head == nullptr;
}

int HistoryList::size() const {
    return count;
}

void HistoryList::append(const Page& page) {
    Node* newNode = new Node(page, nullptr);
    if (head == nullptr) {
        head = tail = newNode;
    }
    else {
        tail->next = newNode;
        tail = newNode;
    }
    ++count;
}

void HistoryList::display() const {
    if (isEmpty()) {
        std::cout << "History is empty.\n";
        return;
    }
    std::cout << "\n--- Full Visit History (" << count << " entries) ---\n";
    Node* curr = head;
    int index = 1;
    while (curr != nullptr) {
        std::cout << index << ". ";
        printPage(curr->data);
        std::cout << "\n";
        curr = curr->next;
        ++index;
    }
}

void HistoryList::clear() {
    Node* curr = head;
    while (curr != nullptr) {
        Node* nextNode = curr->next;
        delete curr;
        curr = nextNode;
    }
    head = tail = nullptr;
    count = 0;
}