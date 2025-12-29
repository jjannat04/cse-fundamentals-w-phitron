#include <bits/stdc++.h>
using namespace std;
class Cricketer
{
    public:
    int jersey_no;
    string country;

    Cricketer(string country, int jersey_no)
    {
        this->country = country;
        this->jersey_no = jersey_no;
    }

};
int main()
{
    Cricketer* dhoni = new Cricketer("india", 7);
    Cricketer* kohli = new Cricketer("india", 18);

    //error ashbe
    // kohli = dhoni;
    // cout << dhoni->jersey_no << " " << kohli->jersey_no << endl;
    // delete dhoni;
    // cout << kohli->jersey_no << " " << kohli->country;

    // // error ashbe na
    // kohli->jersey_no = dhoni->jersey_no;
    // delete dhoni;
    // cout << kohli->jersey_no << endl;

    // error ashbe na 
    *kohli = *dhoni;
    delete dhoni;
    cout << kohli->jersey_no << " " << kohli->country;

    
    return 0;
}