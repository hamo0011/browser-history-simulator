#ifndef BROWSER_H
#define BROWSER_H

#include <string>
#include "Page.h"
#include "PageStack.h"
#include "HistoryList.h"

class Browser {
private:
    PageStack backStack;
    PageStack forwardStack;
    HistoryList historyList;

    Page currentPage;
    bool hasCurrentPage;
    int nextPageId;

public:
    Browser();

    bool visit(const std::string& url, const std::string& title);
    bool back();
    bool forward();
    void showCurrent() const;
    void showHistory() const;
    void clearAll();
};

#endif
