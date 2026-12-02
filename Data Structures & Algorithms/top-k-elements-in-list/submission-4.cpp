class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> nm{};
        unordered_map<int,vector<int>> fm{};
        vector<int> f(nums.size()+1,0);

        for (int i=0;i<nums.size();i++){
            nm[nums[i]]++;
        } // counting how many times each number is seen

        for (auto& [key,value] : nm){
            if(fm.find(value) != fm.end()){
                auto temp = fm[value];
                temp.push_back(key);
                fm[value] = temp;
            } else {
                fm[value] = {key};
            }
        } // creating new map based on freq

        for (auto& [key,value] : fm){
            f[key]++;
        }

        vector<int> res{};
        for (int i=f.size()-1; i>=0; i--){
            if (f[i] > 0){
                auto temp = fm[i];
                for (int num=0; num<temp.size(); num++){
                    res.push_back(temp[num]);
                    if (res.size() == k) break;
                }
            }
            if (res.size() == k) break;
        }
        return res;
    }
};
