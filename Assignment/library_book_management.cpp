#include <iostream>
#include <string>
using namespace std;

class LibraryBook
{
    int bookid;
    string booktitle;
    string authorname;
    int numberofcopies;
    float price;
    static int totalBookRecords;

public:
    LibraryBook()
    {
        bookid = 1;
        booktitle = "Dune(1965)";
        authorname = "Frank Herbert";
        numberofcopies = 12;
        price = 499.99;
        totalBookRecords++;
    }
    LibraryBook(int id, string title, string author, int noofcopies, float price)
    {
        bookid = id;
        authorname = author;
        booktitle = title;
        numberofcopies = noofcopies;
        this->price = price;
        totalBookRecords++;
    }
    LibraryBook(LibraryBook &obj)
    {
        bookid = obj.bookid;
        booktitle = obj.booktitle;
        authorname = obj.authorname;
        numberofcopies = obj.numberofcopies;
        price = obj.price;
        totalBookRecords++;
    }
    ~LibraryBook()
    {
        totalBookRecords--;
    }
    void getValue()
    {
        cout << "Enter Book Id: ";
        cin >> bookid;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, booktitle);
        cout << "Enter Author Name: ";
        getline(cin, authorname);
        cout << "Enter Number of Copies: ";
        cin >> numberofcopies;
        cin.ignore();
        cout << "Enter Price: ";
        cin >> price;
        cin.ignore();
    }
    float getPrice()
    {
        return price;
    }
    void displayvalue();
    float getinventoryvalue()
    {
        return price * numberofcopies;
    }
    void updatedcopies(int &value)
    {
        numberofcopies = value;
        value = numberofcopies;
    }
    string getBookTitle()
    {
        return booktitle;
    }
    static int getTotalBookRecords()
    {
        return totalBookRecords;
    }
};

int LibraryBook::totalBookRecords = 0;

void DisplayTotalInvValue(LibraryBook book[], int size)
{
    float totalValue = 0;
    for (int i = 0; i < size; i++)
    {
        totalValue += book[i].getinventoryvalue();
    }
    cout << "Total Inventory Value: " << totalValue << endl;
}

void LibraryBook::displayvalue()
{
    cout << "Displaying Book Details:" << endl;
    cout << "Book Id: " << bookid << endl;
    cout << "Book Title: " << booktitle << endl;
    cout << "Author Name: " << authorname << endl;
    cout << "Number of Copies: " << numberofcopies << endl;
    cout << "Price: " << price << endl;
}

int main()
{
    LibraryBook book[3];
    for (int i = 0; i < 3; i++)
    {
        book[i].getValue();
    }
    for (int i = 0; i < 3; i++)
    {
        book[i].displayvalue();
    }

    int selectedBookIndex;
    cout << "Enter the book number to view its price and update copies also see length of book title (1-3): ";
    cin >> selectedBookIndex;

    if (selectedBookIndex >= 1 && selectedBookIndex <= 3)
    {
        LibraryBook *selectedBook = &book[selectedBookIndex - 1];
        cout << "Price of selected book: " << selectedBook->getPrice() << endl;
        cout << "Enter the updated number of copies for the selected book: ";
        int updatedCopies;
        cin >> updatedCopies;
        book[selectedBookIndex - 1].updatedcopies(updatedCopies);
        cout << "Updated number of copies for the selected book: " << updatedCopies << endl;
        cout << "Length of book title: " << selectedBook->getBookTitle().length() << endl;
    }
    else
    {
        cout << "Invalid book number." << endl;
    }
    DisplayTotalInvValue(book, 3);
    cout << "copy constructor demo" << endl;
    cout << "Total book records before copy: " << LibraryBook::getTotalBookRecords() << endl;
    LibraryBook book4(book[0]);
    book4.displayvalue();
    cout << "Total book records after copy: " << LibraryBook::getTotalBookRecords() << endl;
    return 0;
}