public class LogLevels {
    
    public static String message(String logLine) {
        String delim = ":";
        String[] separ = logLine.split(delim);
        String ans = separ[1].trim();
        return ans;
    }

    public static String logLevel(String logLine) {
        String delim = "[\\[\\]]+";
        String[] separ = logLine.split(delim);
        String ans = separ[1].toLowerCase();
        return ans;
    }

    public static String reformat(String logLine) {
        String delim1 = ":";
        String[] separ = logLine.split(delim1);
        String first = separ[1].trim();
        String delim2 = "[\\[\\]]+";
        String[] separ2 = logLine.split(delim2);
        String second = separ2[1].toLowerCase();
        String ans = first + " (" + second + ")";
        return ans;
    }
}
