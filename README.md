# Browser History Simulator

## Project Overview
A C++ console simulation of a web browser's navigation history supporting page visits (`visit`), backward and forward traversal (`back` / `forward`), full chronological visit history (`showHistory`), current state inspection (`showCurrent`), and resetting state (`clearAll`).

## Team Members
- **Mohamed Alaa Yahia Riad** — ID: `25030143` — Group: `G8`
- **Mazen Elsayed Mohamed** — ID: `25030157` — Group: `G8`
- **Adham Kamel Mohamed** — ID: `25030353` — Group: `G8`

## Project Structure & Data Structures
- `Page.h`: Defines the `Page` structure (`id`, `url`, `title`), URL validation (`isValidUrl`), and page printing (`printPage`).
- `PageStack.h` / `PageStack.cpp`: Singly linked list-based stack used for `backStack` and `forwardStack`.
- `HistoryList.h` / `HistoryList.cpp`: Singly linked list with `head` and `tail` pointers storing the full chronological visit log.
- `Browser.h` / `Browser.cpp`: Coordinates navigation state, `currentPage`, `nextPageId`, and history operations.
- `main.cpp`: Interactive CLI menu and input handling.

## How to Build and Run

### Option 1: Using `g++` (Terminal / Command Prompt)
1. Navigate to the source code directory containing the `.h` and `.cpp` files.
2. Compile the project:
   ```bash
   g++ -std=c++17 main.cpp Browser.cpp PageStack.cpp HistoryList.cpp -o browser_history