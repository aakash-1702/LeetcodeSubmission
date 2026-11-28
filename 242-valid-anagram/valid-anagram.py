class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t) :
            return False
        
        char = {}
        for c in s:
            char[c] = char.get(c , 0) + 1
        
        for c in t :
            char[c] = char.get(c,0) - 1
        
        for key , val in char.items() : 
            if val != 0 : 
                return False
        

        return True