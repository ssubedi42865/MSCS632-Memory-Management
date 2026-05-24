import java.util.ArrayList;

public class MemoryDemo {
    public static void main(String[] args) {
        ArrayList<Integer> numbers = new ArrayList<>();

        for (int i = 0; i < 3; i++) {
            numbers.add(i * 10);
        }

        System.out.println("List: " + numbers);

        numbers = null; // eligible for garbage collection
        System.gc();

        System.out.println("Reference removed. Java garbage collector handles memory automatically.");
    }
}
