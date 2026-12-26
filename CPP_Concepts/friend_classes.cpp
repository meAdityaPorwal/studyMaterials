// Friend Class
// It is class which can access Private and Protected members from some other class.

#include<iostream>
#include<string>
using namespace std;

class BestFriend; // Forward Declaration

class Diary
{
    private:
        string secret;
    
    public:
        void setSecret(string s)
        {
            secret = s;
        }
    
    friend class BestFriend; // Here compiler throughs an error if we will not define this class before Diary Class.
    // without this decalaration, BestFriend class will not able to access private data members of class  Dairy
};

class BestFriend
{
    public:
        void readSecret(Diary d)
        {
            cout<<" Reading Diary Secret: "<<d.secret;
        }
};

int main()
{
    Diary myDiary;
    myDiary.setSecret("I have a crush on Coding!!");

    BestFriend bf;
    bf.readSecret(myDiary);
    return 0;
}

// NOTE:
// Only class BestFriend can access private and protected members of class Diary.
