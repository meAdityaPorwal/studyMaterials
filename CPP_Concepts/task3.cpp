// Encapsulation

#include<bits/stdc++.h>
using namespace std;

class Book
{
    private:
        vector<bool> isAvailable;

        // Helper: returns the index of the book, or -1 if not found
        int findBook(const string& bookName)
        {
            for(int i=0; i<title.size(); i++)
            {
                if(title[i] == bookName)
                {
                    return i;
                }
            }
            return -1;
        }

    public:
        vector<string> title;
        vector<string> author;

        Book(vector<string> title, vector<string> author, vector<bool> isAvailable)
        {
            this->title = title;
            this->author = author;
            this->isAvailable = isAvailable;
        }

        // Operation 1: borrow the book if it is available
        void borrowBook(string bookName)
        {
            int index = findBook(bookName);

            if(index != -1 && isAvailable[index])
            {
                isAvailable[index] = false;
            }
            else
            {
                cout<<"Book is not available."<<endl;
            }
        }

        // Operation 2: return the book, so it becomes available again
        void returnBook(string bookName)
        {
            int index = findBook(bookName);

            if(index != -1)
            {
                isAvailable[index] = true;
            }
        }

        // Operation 3: print the availability status of the book
        void getAvailability(string bookName)
        {
            int index = findBook(bookName);

            if(index != -1 && isAvailable[index])
            {
                cout<<"true"<<endl;
            }
            else
            {
                cout<<"false"<<endl;
            }
        }
};
