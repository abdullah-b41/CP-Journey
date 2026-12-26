
class BirdWatcher {
    private final int[] birdsPerDay;

    public BirdWatcher(int[] birdsPerDay) {
        this.birdsPerDay = birdsPerDay.clone();
    }

    public static int[] getLastWeek() {
        int[] ans = {0, 2, 5, 3, 7, 8, 4};
        return ans;
    }

    public int getToday() {
        return this.birdsPerDay[6];
    }

    public void incrementTodaysCount() {
        this.birdsPerDay[6]++;
    }

    public boolean hasDayWithoutBirds() {
        for(int count : birdsPerDay){
            if(count==0)
                return true;
        }
        return false;
    }

    public int getCountForFirstDays(int numberOfDays) {
        int ans = 0;
        numberOfDays = Math.min(7,numberOfDays);
        for(int i=0;i<numberOfDays;i++){
            ans += birdsPerDay[i];
        }
        return ans;
    }

    public int getBusyDays() {
        int ans = 0;
        for(int count : birdsPerDay){
            if(count>=5)
                ans++;
        }
        return ans;
    }
}
