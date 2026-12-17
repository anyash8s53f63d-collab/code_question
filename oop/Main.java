import java.util.*;
class Animal{
    String name;
    String species;
    int age;
    //constractor
    public Animal(String name,String species,int age){
       this.name=name;
       this.species=species;
       this.age=age;
}
public String getName(){
    return name;
}
public String getSpecies(){
    return species;
}
public int getAge(){
    return age;
}
}
public class Main{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the name: ");
        String name = sc.nextLine();
        System.out.println("Enter the species: ");
        String species = sc.nextLine();
        System.out.println("Enter the age: ");
        int age = sc.nextInt();
        Animal cat = new Animal(name, species, age);

        System.out.println("Information of animal: ");
        System.out.println("name of animal: " + cat.getName());
        System.out.println("name of species : " + cat.getSpecies());
        System.out.println("age of animal: " + cat.getAge());
    }
}