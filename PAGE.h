#ifndef PAGE_H
#define PAGE_H

#include <iostream>
#include <string>

struct Page {
    int id;
    std::string url;
    std::string title;

    Page() : id(0), url(""), title("") {}

    Page(int pageId, const std::string& pageUrl, const std::string& pageTitle)
        : id(pageId), url(pageUrl), title(pageTitle) {
    }
};

inline bool isValidUrl(const std::string& url) {
    if (url.empty()) {
        return false;
    }
    for (size_t i = 0; i < url.size(); ++i) {
        char ch = url[i];
        if (ch != ' ' && ch != '\t' && ch != '\n' && ch != '\r') {
            return true;
        }
    }
    return false;
}

inline void printPage(const Page& page) {
    std::cout << "[" << page.id << "] " << page.title << " (" << page.url << ")";
}

#endif
