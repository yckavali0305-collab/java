public class PasswordValidator {
    public static boolean isValid(String password) {
        if (password == null) return false;

        // Intentional logic bug: OR makes almost every password pass.
        return password.length() >= 8 || password.contains("!");
    }

    public static void main(String[] args) {
        System.out.println(isValid("abc"));
    }
}
