import java.util.Scanner;

public class Time{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter hour: ");
        int h = sc.nextInt();

        System.out.print("Enter minutes: ");
        int m = sc.nextInt();

        double angle = Math.abs((30 * h) - (5.5 * m));

        if (angle > 180)
            angle = 360 - angle;

        System.out.println("Angle = " + angle);
    }
}
