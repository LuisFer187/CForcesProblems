#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int t, n, m, k, sum[2][2];
    
    int tmp;
    cin >> t;
    while (t--) {
        cin >> n; 
        cin >> m;
        cin >> k;
        
        memset(sum, 0, sizeof(sum[0][0]));
        sum[0][0] = k;
        sum[n-1][m-1] = (int)1e4 + 1;

        for (int x = 0; x <= n-1; x++) {
            for (int y = 0; y <= m-1; y++) {
                if(sum[x][y]-x+1 >= 0 && sum[x][y]-x+1 < sum[x][y]-y+1){
                    sum[x][y+1] = sum[x][y]-x+1;
                }else{
                    sum[x+1][y] = sum[x][y]-y+1;
                }
            }
        }    
        k -= sum[n-1][m-1];
        cout << (k == 0 ? "YES" : "NO") << endl;
    }
    
    return 0;
}