class Solution {
	public:
	int findSubarray(vector<int> &arr) {
		// code here
		unordered_map<long long, int>mp;
		long long current_sum = 0;
		int cnt = 0;
		mp[0] = 1;
		for (int i = 0; i<arr.size(); i++)
			{
			current_sum += arr[i];
			if (mp.find(current_sum) != mp.end())
				{
				cnt += mp[current_sum];
			}
			mp[current_sum]++;
		}
		return cnt;
	}
};
