import java.util.*;

public class teste {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        
        String palavra = sc.next();
        int size = palavra.length();
        System.out.println(palavra + " " + size);
        sc.close();
    }
    
}
