

#include <iostream>
#include <iomanip>
using namespace std;

class Youtube
{
    private :
        string name;
        int videos;
        int sub;
    public :
    void printme()
    {
        cout << "name: " << name << endl;
        cout << "video number: " << videos  << endl;
        cout << "total sub: " << sub << endl;
    }
    void addme()
    {
        cout << "Name please ?\n";
        cin >> name;
        cout << "Number of videos?\n";
        cin >> videos;
        cout << "totale sub ?\n";
        cin >> sub;

    }   
};

int main()
{
    string str;
    float ss =  17.2;
    float &ilyass = ss;
    Youtube yt1;
    Youtube yt2;
    yt1.addme();
    yt1.printme();
    yt2.addme();
    yt2.printme();
    





    // // setting string limit to 5 characters
    // cin >> setw(5) >> str;
    // ilyass = 18.9;
    // cout << ss << endl;
    // cout << str << endl;
    return 0;
}