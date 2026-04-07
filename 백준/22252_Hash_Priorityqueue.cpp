#include <iostream>
#include <string>
#include <map>
#include <queue>
#include <algorithm>

using namespace std;

int main(void) {
    int Q;
    long long Price = 0;

    map<string, priority_queue<long long>> m;

    cin >> Q;

    for (int i = 0; i < Q; i++) {
        int Select = 0;
        int Try = 0;
        priority_queue<long long> q;
        string Name = " ";
        cin >> Select;
        long long Num = 0;
        if (Select == 1) {
            cin >> Name;
            cin >> Try;
            if (m.find(Name) != m.end()) {
                auto it = m.find(Name);
                

                for (int i = 0; i < Try; i++) {
                    cin >> Num;
                    (it->second).push(Num);
                }
                continue;
            }
            for (int i = 0; i < Try; i++) {
                cin >> Num;
                q.push(Num);
            }
            m[Name] = q;
        }
        if (Select == 2) {
            int Buy = 0;
            cin >> Name >> Buy;
            if (m.find(Name) == m.end()) {
                
                continue;
            }
            else {
                auto it = m.find(Name);
                
                int pivot = 0;

                if (Buy > (it->second).size()) pivot = (it->second).size();
                else {
                    pivot = Buy;
                }

                for (int i = 0; i < pivot; i++) {
                    Price += (it->second).top();
                    (it->second).pop();
                }
            }
        }
        //cout << Price << "\n";
    }

    cout << Price;

}