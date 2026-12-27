class Acronym {
    String ans = "";

    Acronym(String phrase) {
        for (String word : phrase.split("[^a-zA-Z']+")) {
            if (!word.isEmpty()) {
                ans += Character.toUpperCase(word.charAt(0));
            }
        }
    }

    String get() {
        return ans;
    }

}
