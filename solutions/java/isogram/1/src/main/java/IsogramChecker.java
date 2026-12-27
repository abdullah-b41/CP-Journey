class IsogramChecker {

    boolean isIsogram(String phrase) {
        int n = phrase.length();
        for(int i=0;i<n;i++){
            if(Character.toLowerCase(phrase.charAt(i)) != ' ' &&
               Character.toLowerCase(phrase.charAt(i)) != '-')
            {
                for(int j=i+1;j<n;j++){
                    if(Character.toLowerCase(phrase.charAt(i)) ==                                 Character.toLowerCase(phrase.charAt(j))){
                    return false;
                    }
                }
            }
        }
        return true;
    }

}
