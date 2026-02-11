#include<iostream>
#include <cmath>
#include <vector>
using namespace std;

struct Node {
    int x;
    int y;
    int maX;
    int maY;
    Node* top;
    Node* bottom;
    Node* right;
    Node* left;
};


int main() {
    unsigned int t, n;
    string tmp;
    vector<Node> vec;

    cin >> t;
    while (t--){
        cin >> n;
        for (int i = 0; i < n; i++){
            for (int j = 0; j < n; j++){
                cin >> tmp;
                if (tmp._Equal("1")){
                    Node node;
                    node.x = i;
                    node.y = j;
                    node.maX = node.x - n;
                    node.maY = node.y - n;
                    
                    vec.push_back(node);
                }
            }
        }
        
    }
    
    return 0;
}