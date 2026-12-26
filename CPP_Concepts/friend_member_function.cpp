// Friend Member Function
// It is a member function that can access Private and Protected members of some other class.
// Useful when we don't want the entire class to have access.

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
    // without this decalaration, BestFriend class will not able to access private data members of class Diary.
};

class BestFriend
{
    public:
        void readSecret(Diary d)
        {
            cout<<" Reading Diary Secret: "<<d.secret;
        }

        void talk()
        {
            cout<<"Talking...";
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

// Here Talk function of class BestFriend also able to access secret function of Diary class
// which is wrong, we only want to access it through readSecret() funtion
// then we need to it like this.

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
    
        friend void BestFriend::readSecret(Diary d); 
};

class BestFriend
{
    public:
        void readSecret(Diary d)
        {
            cout<<" Reading Diary Secret: "<<d.secret;
        }

        void talk()
        {
            cout<<"Talking...";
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

// we will get an error here, because of readSecret funtion.
// As compiler will read the code top to bottom, it will not found readSecret funtion above.
// To do this, we need to define BestFriend class above the Diary class.

// But again we will get an error, why?

class Diary; // Forward Declaration

class BestFriend
{
    public:
        void readSecret(Diary d)
        {
            cout<<" Reading Diary Secret: "<<d.secret;
        }

        void talk()
        {
            cout<<"Talking...";
        }
};

class Diary
{
    private:
        string secret;
    
    public:
        void setSecret(string s)
        {
            secret = s;
        }
    
        friend void BestFriend::readSecret(Diary d); 
};

int main()
{
    Diary myDiary;
    myDiary.setSecret("I have a crush on Coding!!");

    BestFriend bf;
    bf.readSecret(myDiary);
    return 0;
}

// Because this time the definition of class Diary is not defined above
// And secret variable is also not defined.
// To do this,
// first we need to declare Diary class on top
// and for accessing the secret variable, we will define it outside of the Bestfriend class, like this


class Diary; // Forward Declaration

class BestFriend
{
    public:
        void readSecret(Diary d)
        
        void talk()
        {
            cout<<"Talking...";
        }
};

class Diary
{
    private:
        string secret;
    
    public:
        void setSecret(string s)
        {
            secret = s;
        }
    
        friend void BestFriend::readSecret(Diary d); 
};

void BestFriend::readSecret(Diary d)
{
    cout<<" Reading Diary Secret: "<<d.secret;
}

int main()
{
    Diary myDiary;
    myDiary.setSecret("I have a crush on Coding!!");

    BestFriend bf;
    bf.readSecret(myDiary);
    return 0;
}