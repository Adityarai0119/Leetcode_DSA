class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        sort.Array(nums1);
        sort.Array(nums2);
	int i = 0;
 	int j = 0;
	Set<int> result = new Hasset<>	
	while(i<nums1.size()-1 && j<nums2.size-1){
	if(nums1[i] == nums2[j]){
	result.insert(nums1[i]);
	i++;
	j++;
		}
	else if(nums1[i]<nums2[j]){
	i++;
	}
	else if(nums1[i]>nums2[j]){
	j++;
	}
	}
	return result;
    }
};