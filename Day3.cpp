#include <iostream>
#include <map>
#include <fstream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

vector<string> forest;

int checkForRotatedSquares(int x, int y)
{
    int squaresNum = 0;
    for(int y1 = y + 1; y1 < forest.size(); y1++)
    {
        for(int x1 = x + 1; x1 < forest[y].length(); x1++)
        {
            if(forest[y1][x1] == '#')
            {
                int xDisplacement = x1 - x;
                int yDisplacement = y1 - y;
                if(y1 + xDisplacement < forest.size() && y1 + xDisplacement >= 0 &&
                    x1 - yDisplacement < forest[0].length() && x1 - yDisplacement >= 0 &&
                    y1 + xDisplacement - yDisplacement < forest.size() && y1 + xDisplacement - yDisplacement >= 0 &&
                    x1 - yDisplacement - xDisplacement < forest[0].length() && x1 - yDisplacement - xDisplacement >= 0)
                {
                     if(forest[y1 + xDisplacement][x1 - yDisplacement] == '#' && 
                        forest[y1 + xDisplacement - yDisplacement][x1 - yDisplacement - xDisplacement] == '#')
                    {
                        squaresNum++;
                    }
                }
            }
        }
    }

    return squaresNum;
}

int checkForSquares(int x, int y)
{
    int squaresNum = 0;
    for(int i = x + 1; i < forest[y].length(); i++)
    {
        if(forest[y][i] == '#')
        {
            int squareSideLength = i - x;
            if(y + squareSideLength >= forest.size())
            {
                break;
            }

            if(forest[y + squareSideLength][x] == '#' && forest[y + squareSideLength][i] == '#')
            {
                squaresNum++;
            }
        }
    }

    return squaresNum;
}

int main()
{
    ifstream file;
    file.open("Day3Input.txt");

    string line;
    while (getline(file, line)) 
    {
        forest.push_back(line);
    }

    int squares = 0;
    int rotatedSquares = 0;
    for(int y = 0; y < forest.size(); y++)
    {
        for(int x = 0; x < forest[y].length(); x++)
        {
            if(forest[y][x] == '#')
            {
                squares += checkForSquares(x,y);
                rotatedSquares += checkForRotatedSquares(x,y);
            }
        }
    }

    cout << "part 1: " << squares << endl;
    cout << "part 2: " << squares + rotatedSquares << endl;

    return 0;
}