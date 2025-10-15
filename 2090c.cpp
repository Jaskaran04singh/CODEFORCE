#include <bits/stdc++.h>
using namespace std;

struct Table {
    int x, y;
    vector<pair<int, int>> cells;
    int distance;
    int occupied;
};

bool compareTables(Table& a, Table& b) {
    if (a.distance != b.distance) return a.distance < b.distance;
    if (a.x != b.x) return a.x < b.x;
    return a.y < b.y;
}

int manhattanDistance(int x1, int y1, int x2, int y2) {
    return abs(x1 - x2) + abs(y1 - y2);
}

vector<Table> generateTables(int maxX, int maxY) {
    vector<Table> tables;
    for (int x = 0; x <= maxX; x++) {
        for (int y = 0; y <= maxY; y++) {
            Table table;
            table.x = x;
            table.y = y;
            table.cells = {
                {3 * x + 1, 3 * y + 1},
                {3 * x + 1, 3 * y + 2},
                {3 * x + 2, 3 * y + 1},
                {3 * x + 2, 3 * y + 2}
            };
            table.distance = manhattanDistance(0, 0,x, y);
            table.occupied = 0;
            tables.push_back(table);
        }
    }
    sort(tables.begin(), tables.end(), compareTables);
    return tables;
}

int main() {
    const int MAX_OCCUPANCY = 4;
    int t;
    cin >> t;

    int maxX = 100, maxY = 100;
    vector<Table> tables = generateTables(maxX, maxY);

    while (t--) {
        int n;
        cin >> n;
        vector<int> t_list(n);
        for (int i = 0; i < n; i++) {
            cin >> t_list[i];
        }
        for (auto& table : tables) {
            table.occupied = 0;
        }

        for (int i = 0; i < n; i++) {
            int t = t_list[i];
            bool assigned = false;

            for (auto& table : tables) {
                if (t == 1 && table.occupied < MAX_OCCUPANCY) {
                    cout << table.cells[table.occupied].first << " " << table.cells[table.occupied].second << endl;
                    table.occupied++;
                    assigned = true;
                    break; 
                } else if (t == 0 && table.occupied == 0) {
                    cout << table.cells[table.occupied].first << " " << table.cells[table.occupied].second << endl;
                    table.occupied++;
                    assigned = true;
                    break; 
                }
                else{
                    if(t==1 &&table.occupied == 0){
                        cout << table.cells[table.occupied].first << " " << table.cells[table.occupied].second << endl;
                        table.occupied++;
                        assigned=true;
                        break;
                    }
                }
            }
        }
    }

    return 0;
}