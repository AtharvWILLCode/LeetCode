

class Solution {
    public boolean canConstruct(String ransomNote, String magazine) {

        char[] ransom = ransomNote.toCharArray();
        char[] mag = magazine.toCharArray();

        Arrays.sort(ransom);
        Arrays.sort(mag);

        int i = 0;
        int j = 0;

        while (i < ransom.length && j < mag.length) {

            if (ransom[i] == mag[j]) {
                i++;
            }

            j++;
        }

        return i == ransom.length;
    }
}