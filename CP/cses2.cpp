#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <utility>
#include <map>
#include <cmath>
#include <numeric>
using ll = long long;
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,tar;
    cin >> n >> tar;
    vector<int> nums(n);
    map<int,pair<int,int>> hash;
    for(int i=0;i<n;i++){
        cin >> nums[i];
        hash[nums[i]]={1,i};
    }
    int exist=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int temp=nums[i]+nums[j];
            if(temp > tar){
                j++;
            }
            else{
                if(hash[tar-temp].first != 0){
                    exist ++;
                    cout << i+1 << " " << j+1 << " " << hash[tar-temp].second+1 << endl;
                }
            }
        }
    }
    if(exist==0){
        cout << "IMPOSSIBLE" << endl;
    }
    return 0;
}