#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <utility>
#include <map>
#include <cmath>
using ll = long long;
using namespace std;

int main() {
	int n;
	cin >> n;
	vector<int> nums(n);
	for(int i=0;i<n;i++){
	    cin >> nums[i];
	}
	stack<int> st;//stack made
	vector<int> ans(n);
	ans[0] = 0;//no element to its left
	st.push(1);//using stack to store the index
	int i=1;
	while(i < n){
	    int top = st.top()-1;
	    if(!st.empty() && nums[i]>nums[top]){
	        ans[i] = top+1;
	        st.push(i+1);
	    }
	    else{
	       
	        while(!st.empty() && nums[i] <= nums[top]){
	            st.pop();
	            if(!st.empty()) 
	                top=st.top()-1;
	        }
	        if(st.empty()){
	            top=-1;
	        }
	        else{
	            top=st.top()-1;;
	        }
	    ans[i] = top+1;
	    st.push(i+1);
	    }
	    i++;
	}
	for(auto &it: ans){
	    cout << it << " ";
	}
	cout << endl;

}
