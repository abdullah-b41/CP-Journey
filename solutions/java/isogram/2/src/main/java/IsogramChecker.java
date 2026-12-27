class IsogramChecker {

    boolean isIsogram(String phrase) {
        int n = phrase.length();
        for(int i=0;i<n;i++){
            if(phrase.charAt(i) != ' ' && phrase.charAt(i) != '-')
            {
                for(int j=i+1;j<n;j++){
                    char a = Character.toLowerCase(phrase.charAt(i));
                    char b = Character.toLowerCase(phrase.charAt(j));
                    if(a == b){
                        return false;
                    }
                }
            }
        }
        return true;
    }

}
