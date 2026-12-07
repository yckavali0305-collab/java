public class DiscountCalculator {
    public static double finalPrice(double price, boolean premiumMember) {
        double discount = 0.0;

        if (premiumMember) {
            discount = 0.20;
        } else if (price > 1000) {
            discount = 0.10;
        }

        // Intentional logic bug: adds the discount instead of subtracting it.
        return price + (price * discount);
    }

    public static void main(String[] args) {
        System.out.println(finalPrice(1500, true));
    }
}
