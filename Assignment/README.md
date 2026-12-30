# LibraryBook (C++ OOP Inventory Demo)

A console-based C++ program demonstrating object-oriented programming concepts through a `LibraryBook` class. It collects details for three books, displays their records, lets you update copy counts for a selected book, calculates total inventory value, and demonstrates copy construction alongside static record tracking.

## Features

- **Constructors & Destructor**
  - Default constructor initializing sample data (`Dune(1965)`, Frank Herbert, 12 copies, `499.99`).
  - Parameterized constructor with `this->price` disambiguation.
  - Copy constructor (`LibraryBook(LibraryBook &obj)`) for duplicating book objects.
  - Destructor decrementing the active record counter.
- **Static Tracking**: `totalBookRecords` and `getTotalBookRecords()` track live `LibraryBook` instances across creation, copying, and destruction.
- **Interactive I/O**: Reads book ID, title (with spaces via `getline`), author, copies, and price for 3 books.
- **Inventory & Selection**:
  - Displays each book's details via an out-of-class member function (`displayvalue()`).
  - Inspects a selected book's price and title length, and updates its copy count.
  - Computes total inventory value (`price * numberofcopies`) across the array via `DisplayTotalInvValue()`.

## Project Structure

```text
assignment/
├── library_book_management.cpp   # LibraryBook class definition, helper functions, and main()
└── README.md
```

## Build & Run

Run the commands below from the `assignment/` directory.

### g++ (Linux / macOS / MinGW)

```bash
g++ -std=c++17 -Wall -Wextra library_book_management.cpp -o library_book
./library_book
```

### MSVC (Developer Command Prompt)

```bat
cl /EHsc /W4 library_book_management.cpp /Fe:library_book.exe
library_book.exe
```

## Example Session

```text
Enter Book Id: 101
Enter Book Title: Project Hail Mary
Enter Author Name: Andy Weir
Enter Number of Copies: 5
Enter Price: 24.99
...
Enter the book number to view its price and update copies also see length of book title (1-3): 1
Price of selected book: 24.99
Enter the updated number of copies for the selected book: 8
Updated number of copies for the selected book: 8
Length of book title: 17
Total Inventory Value: ...
copy constructor demo
Total book records before copy: 3
Displaying Book Details:
...
Total book records after copy: 4
```

