/**
 * General Idea:
 *  Store x,y as coordinates in Map.
 *  X as key, Ys as values.
 *  Iter each row (x) and get possible square coordinates.
 *  Ex: 
 *      If X=3, Y = 3 and 12, dist == 12-3 == 9
 *      Check X + dist for Y 3 and 12
 */

#include <fstream>
#include <string>
#include <map>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void map_coordinates(string& line, int line_no, map<int,vector<int>>& coords);
int count_squares(map<int,vector<int>>& coords);

int main(void){
    map<int,vector<int>> coords;
    ifstream InputFile("2026/03/2026_03_input.txt");
    string line;
    int line_no = 1;

    while (getline(InputFile, line)){
        map_coordinates(line, line_no, coords);
        line_no++;
    }

    cout << "Total Squares: " << count_squares(coords);
}

void map_coordinates(const string& line, int line_no, map<int,vector<int>>& coords){
    int y_pos = 1;

    for (const char x : line){
        if (x == '#'){
            coords[line_no].push_back(y_pos);
        }
        y_pos++;
    }
}

bool in_vec(int val, const vector<int> vec){
    return find(vec.begin(), vec.end(), val) != vec.end();
}

int count_squares(const map<int,vector<int>>& coords){
    // Init Vals
    int lval;
    int rval;
    int xval;
    int dist;

    // Init Trackers
    int count = 0;

    for (const auto& [k,v] : coords){
        // Skip where no square possible
        if (v.size() < 2){continue;}

        int lidx = 0;
        int ridx = 0;
        while (lidx < v.size())
    }
}
