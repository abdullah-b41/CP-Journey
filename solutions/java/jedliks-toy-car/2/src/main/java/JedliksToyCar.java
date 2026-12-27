public class JedliksToyCar {
    private int driven = 0;
    private int battery = 100;
    
    public static JedliksToyCar buy() {
        return new JedliksToyCar();
    }

    public String distanceDisplay() {
        String ans = "Driven " + this.driven + " meters";
        return ans;
    }

    public String batteryDisplay() {
        String ans= "";
        if(this.battery != 0){
            ans = "Battery at " + this.battery + "%";
        } else {
            ans = "Battery empty";
        }
        return ans;
    }

    public void drive() {
        if(this.battery != 0){
            this.driven += 20;
            this.battery--;
        } 
    }
}
