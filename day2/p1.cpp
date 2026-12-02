#include <fstream>
#include <unordered_map>
using namespace std;

int main() {
    ifstream inp("inp.txt");
    string s;
    getline(inp, s);
    unordered_map<char, int> hash = {
        {'r', 0}, 
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5}
    };
    int sum = 0;
    int total = 6;
    int curr = 0;
    for (int i = 0; i < s.length(); i++) {
        int val = ((total - curr) + hash[s[i]]) % total;
        curr = hash[s[i]];
        if (val == 0) sum += total;
        else sum += val;
    }
    ofstream out("out.txt");
    out << sum << "\n";
    return 0;
}

// 34
