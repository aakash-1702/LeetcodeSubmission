class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        freq = {}
        for num in nums :
            freq[num] = freq.get(num , 0) + 1
        
        sorted_list = sorted(freq , key = lambda x : freq[x] , reverse = True)
        return sorted_list[:k]