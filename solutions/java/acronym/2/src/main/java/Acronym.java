class Acronym {
    String ans = "";

    Acronym(String phrase) {
        for (String word : phrase.split("[^a-zA-Z']+")) {
            if (!word.isEmpty()) {
                ans += word.substring(0,1).toUpperCase();
            }
        }
    }

    String get() {
        return ans;
    }

}
