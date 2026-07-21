#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string defangIPaddr(string address) {
        int i = 0;
        string ans;
        while (i < address.size()) {
            if (address[i] == '.') {
                ans += "[.]";
            } else {
                ans += address[i];
            }
            i++;
        }
        return ans;
    }
};

int main() {
    Solution sol;
    string ip = "192.168.0.1";
    string defanged = sol.defangIPaddr(ip);
    cout << "Original IP: " << ip << endl;
    cout << "Defanged IP: " << defanged << endl;
    return 0;
}
