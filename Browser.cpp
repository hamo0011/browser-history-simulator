#include "Browser.h"

Browser::Browser()
    : currentPage(), hasCurrentPage(false), nextPageId(1) {
}

bool Browser::visit(const std::string& url, const std::string& title) {
    if (!isValidUrl(url)) {
        std::cout << "[Error] Invalid or empty URL.\n";
        return false;
    }

    std::string cleanTitle = title.empty() ? "Untitled Page" : title;

    if (hasCurrentPage) {
        backStack.push(currentPage);
    }

    currentPage = Page(nextPageId++, url, cleanTitle);
    hasCurrentPage = true;

    // زيارة صفحة جديدة تبطل مسار التقدم السابق
    forwardStack.clear();

    // تسجيل الزيارة في السجل الزمني الكامل
    historyList.append(currentPage);

    std::cout << "[Visited] ";
    printPage(currentPage);
    std::cout << "\n";
    return true;
}

bool Browser::back() {
    if (backStack.isEmpty()) {
        std::cout << "[Info] Cannot go back: Back stack is empty.\n";
        return false;
    }

    if (hasCurrentPage) {
        forwardStack.push(currentPage);
    }

    Page previousPage;
    if (!backStack.pop(previousPage)) {
        return false;
    }

    currentPage = previousPage;
    hasCurrentPage = true;

    std::cout << "[Back] Current page: ";
    printPage(currentPage);
    std::cout << "\n";
    return true;
}

bool Browser::forward() {
    if (forwardStack.isEmpty()) {
        std::cout << "[Info] Cannot go forward: Forward stack is empty.\n";
        return false;
    }

    if (hasCurrentPage) {
        backStack.push(currentPage);
    }

    Page nextPage;
    if (!forwardStack.pop(nextPage)) {
        return false;
    }

    currentPage = nextPage;
    hasCurrentPage = true;

    std::cout << "[Forward] Current page: ";
    printPage(currentPage);
    std::cout << "\n";
    return true;
}

void Browser::showCurrent() const {
    if (!hasCurrentPage) {
        std::cout << "[Info] No active page open.\n";
        return;
    }
    std::cout << "[Current Page] ";
    printPage(currentPage);
    std::cout << " | Back: " << backStack.size()
        << " | Forward: " << forwardStack.size() << "\n";
}

void Browser::showHistory() const {
    historyList.display();
}

void Browser::clearAll() {
    backStack.clear();
    forwardStack.clear();
    historyList.clear();
    currentPage = Page();
    hasCurrentPage = false;
    std::cout << "[Cleared] Browser state and history reset.\n";
}