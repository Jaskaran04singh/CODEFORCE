#include <bits/stdc++.h>
#define nl '\n'
#define print(x) cout << (x) << nl
#define all(v) v.begin(), v.end()
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int test_cases;
    cin >> test_cases;

    while (test_cases--) {
        int array_size, start_pos;
        cin >> array_size >> start_pos;

        vector<int> grid(array_size);
        for (int i = 0; i < array_size; i++) {
            char cell;
            cin >> cell;
            grid[i] = (cell == '#');
        }

        int obstacle_count = accumulate(all(grid), 0);

        if ((start_pos == 1 || start_pos == array_size) && obstacle_count == 0) {
            print(1);
            continue;
        }

        int left_pos = start_pos - 1, right_pos = start_pos - 1;
        while (left_pos >= 0 && grid[left_pos] == 0) left_pos--;
        while (right_pos < array_size && grid[right_pos] == 0) right_pos++;

        if (left_pos == -1) {
            if (start_pos - 1 > array_size - right_pos) print(array_size - right_pos + 1);
            else print(start_pos);
        }
        else if (right_pos == array_size) {
            if (array_size - start_pos > left_pos + 1) print(left_pos + 2);
            else print(array_size - start_pos + 1);
        }
        else {
            if (left_pos + 1 == array_size - right_pos) print(left_pos + 2);
            else if (left_pos + 1 < array_size - right_pos) {
                if (start_pos - 1 > array_size - right_pos) print(array_size - right_pos + 1);
                else print(start_pos);
            } else {
                if (left_pos + 1 > array_size - start_pos) print(array_size - start_pos + 1);
                else print(left_pos + 2);
            }
        }
    }

    return 0;
}