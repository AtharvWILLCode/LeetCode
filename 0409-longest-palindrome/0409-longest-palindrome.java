class Solution {
    public int longestPalindrome(String s) {
        int n = s.length();
        if(n==1) return 1;
        int oddfreq = 0;

        HashMap<Character,Integer> map = new HashMap<>();
        for(int i = 0 ; i<n;i++)
        {
            char ch = s.charAt(i);
            map.put(ch,map.getOrDefault(ch,0)+1);
            if(map.get(ch)%2 != 0) oddfreq++;
            else oddfreq--;
        }

        int x = 0;
        if(oddfreq>0) x++;

        return n-oddfreq+x;

         
    }
}