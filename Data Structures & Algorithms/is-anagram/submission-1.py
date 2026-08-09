class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        counts = {}
        countt={}
        for character in s:
            counts[character]=counts.get(character,0)+1
        for character in t:
            countt[character]=countt.get(character,0)+1
        if len(s)!=len(t):
            return False
        for character in counts:
            if(counts[character]!=countt.get(character, 0)):
                return False
        return True
