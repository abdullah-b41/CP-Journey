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
        String first = message(logLine);
        String second = logLevel(logLine);
        String ans = first + " (" + second + ")";
        return ans;
    }
}
