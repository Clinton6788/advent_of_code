#include <fstream>
#include <string>
#include <unordered_map>
#include <iostream>

using namespace std;

void arrange_str(string& program);

int main(void){

    // ===== Get input into String =====

    ifstream InputFile("2026/02/2026_02_input.txt");
    string program;
    getline(InputFile, program);
    InputFile.close();

    // =========== Task 2 Addition ==========
    arrange_str(program);

    // Assign Values in Map
    unordered_map<char, int> waypoints = {
        {'r',1},{'o',2},{'y',3},{'g',4},{'b',5},{'v',6}
    };

    // Iter and Math
    char pos = 'r';
    int dist = 0;
    for (char x : program){
        if (waypoints[x] <= waypoints[pos]){
            dist+=(6 - (waypoints[pos] - waypoints[x]));
        }else{
            dist+=(waypoints[x] - waypoints[pos]);
        }

        pos = x;
    }

    cout << "Distance: " << dist;

    return 0;
}

void arrange_str(string& program){
    string r = "";
    string o = "";
    string y = "";
    string g = "";
    string b = "";
    string v = "";

    while (!program.empty()){
        char x = program.back();
        switch (x)
        {
        case 'r':
            r.push_back(x);
            break;
        case 'o':
            o.push_back(x);
            break;
        case 'y':
            y.push_back(x);
            break;
        case 'g':
            g.push_back(x);
            break;
        case 'b':
            b.push_back(x);
            break;
        case 'v':
            v.push_back(x);
            break;
        default:
            cout << "Error in Processing";
        }

        program.pop_back();
    }

    // Append into longest possible
    program.append(r);
    program.append(v);
    program.append(b);
    program.append(g);
    program.append(y);
    program.append(o);
}