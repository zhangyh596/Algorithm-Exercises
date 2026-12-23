#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main()
{
    unordered_map<string, string> dict;
    string line;
    while (getline(cin, line) && !line.empty())
    {
        size_t pos = line.find(' ');
        string eng = line.substr(0, pos);
        string foreign = line.substr(pos + 1);
        dict[foreign] = eng;
    }

    string word;
    while (cin >> word)
    {
        if (dict.count(word))
        {
            cout << dict[word] << endl;
        }
        else
        {
            cout << "eh" << endl;
        }
    }
    return 0;
}
