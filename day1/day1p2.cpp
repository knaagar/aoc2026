#include <fstream>
#include <unordered_map>
#include <utility>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ifstream inp("inp.txt");
    string val;
    vector<int> ids;
    while (getline(inp, val)) {
        ids.push_back(stoi(val));
    }
    unordered_map<int, int> hash;
    for (int i = 0; i < ids.size(); i++) {
        hash[ids[i]]++;
    }
    vector<pair<int, int>> temp(hash.begin(), hash.end());
    sort(temp.begin(), temp.end(), [](const pair<int, int> &a, const pair<int, int> &b) {
        return a.second < b.second;
    });
    int ans = temp[0].first * temp[1].first * temp[2].first;

    ofstream out("out.txt");
    out << ans << "\n";
    return 0;
}

// 30
