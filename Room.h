class Room {
    private:
        string name;

    public:
        char status;
        string need;
        Room(string name, char status, string need);
        void renovated();
        string getName(char input);

    }