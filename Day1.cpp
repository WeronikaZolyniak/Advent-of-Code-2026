#include <iostream>
#include <map>
#include <fstream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

map<int, int> IDs;

bool IDSorterPartOne(const pair<int, int>& a, const pair<int, int>& b)
{
    return a.second > b.second;
}

bool IDSorterPartTwo(const pair<int, int>& a, const pair<int, int>& b)
{
    return a.second < b.second;
}

int main()
{
    ifstream file;
    file.open("Day1Input.txt");

    string line;
    while (getline(file, line)) 
    {
        int ID = stoi(line);
        IDs[ID]++;
    }

    vector<pair<int, int>> IDVector(IDs.begin(), IDs.end());
    sort(IDVector.begin(), IDVector.end(), IDSorterPartOne);
    cout <<"Part One: " << IDVector[0].first * IDVector[1].first * IDVector[2].first << endl;

    sort(IDVector.begin(), IDVector.end(), IDSorterPartTwo);
     cout <<"Part Two: " << IDVector[0].first * IDVector[1].first * IDVector[2].first << endl;

}
