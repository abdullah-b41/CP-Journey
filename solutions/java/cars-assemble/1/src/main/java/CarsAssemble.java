public class CarsAssemble {

    public double productionRatePerHour(int speed) {
        double ans = speed * 221;
        if(speed>9){
            ans *= .77;
        } else if(speed>8){
            ans *= .8;
        } else if(speed>4){
            ans *= .9;
        }
        return ans;
    }

    public int workingItemsPerMinute(int speed) {
        int ans = (int)productionRatePerHour(speed)/60;
        return ans;
    }
}
