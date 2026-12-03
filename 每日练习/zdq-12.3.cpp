//力扣118，打印杨辉三角形前n行
//每行第一个和最后一个数据是1，其他数据利用前一个的数据相加得到，注意数组下标
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i=1;i<=numRows;i++){
            vector<int> a;
            for(int j=1;j<=i;j++){
                if(j==1||j==i){
                    a.push_back(1);
                }else{
                    a.push_back(ans[i-2][j-2]+ans[i-2][j-1]);
                }
            }
            ans.push_back(a);
        }
        return ans;
    }
};