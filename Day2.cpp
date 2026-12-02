#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

char points[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
string input = "orbvbrvbovbrbvrbbvgbrroogroogbvrgrvgvbvobboovbobbogbgrrvrgrvbogvgbgvbobvrobrvggbrvvbovbvbvvrvovvgrvrgrgoovvgrogbvogvgbbvovgggrvgvgggogovvgoorvgovvvvgrvbgggorbgogbovovvggvgorvvvorbrbrrbbgogggboroggrrgbvrrrbovvrvggvbovgrrrvvovgoovvobovggrrvbvobbvrvggvbovbvgogbrrorogrbrvvgrvgoborbbroogogovvovvoogovbrrovvbobrvgvooovgvvobrovgvgvvbvgvbrbvvbrorvogbbrrgbbbgrbbgvggobrvbbboggororvvgbobvvoogbrgrogrrrvorvgborvbobvvrbbbrgbbrbvbvgbvvvggorvgrvrbgorogrvvrbvvogbobggvgvgrvggoogggvgvvrvbgvvgbvovvrbbrvggbbvvgbgbgoorgobbvbobrorvobvovvvrrgovrgvvbgggrrrggbgrgrrggvorvgvovobrgbvgrgggbvvogbgoovbgbgrbgvgrvbvrvvovvrvoborovvrrbvvgobbrborvogrvbbrgbrbrbrbbbgbbovvrbvgvvobgboogrrgvogrvoorvobgroovrrgrobvvgovbvovggrovovgvvbggrvrrgvgbbrvrbvrogbrgbvoovvbovovbrvrrororvvbbvrvbgvvgobbgvovvbvbogvvrrrvbbvvgvbrgborgrvrboovvgbvbrvbrvorrrorrrvvobovbobobrbbbgbgvgggbrgvrrvggrogvbgvbrrvbrbobrrvrgogooggovovvrrrobvgrgooggvgogrrooovgrovgvrbgvogovgvogorobogvgrrogbgvgovbvbbvbgbbvvgoovvvgrgvgbvoborrorvbbvbvgbvvogboogogvobgggroogro";

int getPointIx(char point)
{
    for(int i = 0; i < sizeof(points); i++)
    {
        if(points[i] == point)
        {
            return i;
        }
    }

    return -1;
}

int getDistance(char startPoint, char endPoint)
{
    if (startPoint == endPoint)
    {
        return sizeof(points);
    }

    int startIx = getPointIx(startPoint);
    int endIx = getPointIx(endPoint);

    if(endIx > startIx)
    {
        return endIx - startIx;
    }

    return sizeof(points) + endIx - startIx;
}

bool sortCondition(char point1, char point2)
{
    int distanceToPoint1 = getDistance('r', point1);
    int distanceToPoint2 = getDistance('r', point2);

    if(distanceToPoint1 > distanceToPoint2)
    {
        return true;
    }

    return false;
}

int main()
{
    char currentPoint = 'r';
    long long distance = 0;

    for(char nextPoint : input)
    {
        distance += getDistance(currentPoint, nextPoint);
        currentPoint = nextPoint;
    }
    
    cout << "Part one: " << distance << endl;

    vector<char> inputVector(input.begin(), input.end());
    sort(inputVector.begin(), inputVector.end(), sortCondition);

    currentPoint = 'r';
    distance = 0;

    for(char nextPoint : inputVector)
    {
        distance += getDistance(currentPoint, nextPoint);
        currentPoint = nextPoint;
    }
    
    cout << "Part two: " << distance << endl;

    return 0;
}