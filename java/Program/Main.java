public class Main {
    public static void main(String[] args) {

        Team t1 = new Team("Ducati Lenovo Team", "Lenovo");
        t1.addRider(new Rider("Francesco Bagnaia", "Italia", 27));
        t1.addRider(new Rider("Enea Bastianini", "Italia", 26));

        Prototype moto1 = new Prototype("Desmosedici GP24", "Ducati", 1000,
                5000000, 300, "Carbon Fiber");
        moto1.addTeam(t1);

        // System.out.println("===== INFO MOTOR PROTOTYPE MOTOGP(sesudah ditambah) =====\n");
        // moto1.displayInfo();

        Team t2 = new Team("Aruba.it Racing - Ducati", "Aruba.it");
        t2.addRider(new Rider("Alvaro Bautista", "Spanyol", 39));
        t2.addRider(new Rider("Nicolo Bulega", "Italia", 24));

        Superbike sbk1 = new Superbike("Panigale V4 R", "Ducati", 1100,
                40000, "Euro 5", 1200, 240, "Race Kit ECU & Knalpot Akrapovic");
        sbk1.addTeam(t2);

        // System.out.println("===== INFO SUPERBIKE WSBK(sebelum ditambah) =====\n");
        // sbk1.displayInfo();

        Team t3 = new Team("Monster Energy Yamaha MotoGP", "Monster Energy");
        t3.addRider(new Rider("Fabio Quartararo", "Prancis", 24));
        t3.addRider(new Rider("Franco Morbidelli", "Italia", 27));  

        Prototype moto2 = new Prototype("YZR-M1", "Yamaha", 1000,
                4500000, 290, "Carbon Fiber");
        moto2.addTeam(t3);

        System.out.println("===== INFO MOTOR PROTOTYPE MOTOGP(sesudah ditambah) =====\n");
        moto1.displayInfo();
        moto2.displayInfo();

        Team t4 = new Team("Pata Yamaha with Brixx WorldSBK", "Pata");
        t4.addRider(new Rider("Toprak Razgatlioglu", "Turki", 27));
        t4.addRider(new Rider("Andrea Locatelli", "Italia", 26));
        Superbike sbk2 = new Superbike("YZF-R1", "Yamaha", 1000,
                20000, "Euro 5", 3000, 200, "Akrapovic Exhaust System");
        sbk2.addTeam(t4);

        System.out.println("===== INFO SUPERBIKE WSBK(sesudah ditambah) =====\n");
        sbk1.displayInfo();
        sbk2.displayInfo();
    }
}
