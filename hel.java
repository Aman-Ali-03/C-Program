import java.util.Scanner;

public class hel {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter your number: ");
        int a = sc.nextInt();
        System.out.println("Enter your number: ");
        int b = sc.nextInt();
        System.out.println("sum: " + (a + b));
        sc.close();
    }
}
