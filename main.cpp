#include <iostream>
#include <limits>
#include <string>
#include "Browser.h"

namespace {

    void clearInputStream() {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    void printMenu() {
        std::cout << "\n================ Browser History Simulator ================\n"
            << "1. Visit new page\n"
            << "2. Back\n"
            << "3. Forward\n"
            << "4. Show current page & stack counts\n"
            << "5. Show full visit history\n"
            << "6. Clear all history\n"
            << "0. Exit\n"
            << "Choose an option: ";
    }

} // namespace

int main() {
    Browser browser;
    int choice = -1;

    while (true) {
        printMenu();
        if (!(std::cin >> choice)) {
            std::cout << "[Error] Please enter a valid number.\n";
            clearInputStream();
            continue;
        }
        clearInputStream();

        if (choice == 0) {
            std::cout << "Exiting...\n";
            break;
        }

        switch (choice) {
        case 1: {
            std::string url, title;
            std::cout << "Enter URL: ";
            std::getline(std::cin, url);
            std::cout << "Enter Title (or leave blank): ";
            std::getline(std::cin, title);
            browser.visit(url, title);
            break;
        }
        case 2:
            browser.back();
            break;
        case 3:
            browser.forward();
            break;
        case 4:
            browser.showCurrent();
            break;
        case 5:
            browser.showHistory();
            break;
        case 6:
            browser.clearAll();
            break;
        default:
            std::cout << "[Error] Invalid menu choice.\n";
            break;
        }
    }

    return 0;
}