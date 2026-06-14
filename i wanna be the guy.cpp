#include <iostream>
#include <set>
using namespace std;

int main() {
    int n, p, x;
    cin >> n;

    set<int> levels;

    cin >> p;
    for (int i = 0; i < p; i++) {
        cin >> x;
        levels.insert(x);
    }

    cin >> p;
    for (int i = 0; i < p; i++) {
        cin >> x;
        levels.insert(x);
    }

    if ((int)levels.size() == n)
        cout << "I become the guy." << endl;
    else
        cout << "Oh, my keyboard!" << endl;

    return 0;
}