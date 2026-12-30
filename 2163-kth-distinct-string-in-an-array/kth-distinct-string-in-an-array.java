class Solution {
    public String kthDistinct(String[] arr, int k) {
        HashMap<String , Integer> map = new HashMap<>();
        //step1: store frequency of each string
        // map.put(str, map.getOrDefault(str,0)+1);
        
        for(String str: arr)
        {map.put(str, map.getOrDefault(str,0)+1);
        }
        

        //step2: find kth distinc string
        for(String str: arr)
        {
            if(map.get(str) == 1){k--;
            if(k==0){return str;}}


        }
        return "";
}
}
