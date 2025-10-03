# Janji
Saya Mohammad Mudrik dengan NIM 2407142 berjanji untuk mengerjakan tugas praktikum 3 dengan sungguh-sungguh Dalam mata kuliah Dasar Pemrograman Berorientasi Objek tanpa membocorkan atau mencotek kepada teman Demi Kebaikan-Nya

---

# Desain
<img width="415" height="716" alt="Screenshot 2025-10-03 224025" src="https://github.com/user-attachments/assets/1d63f1ff-33cb-4111-a16a-07e784fc24c8" />

---

# Penjelasan

1. Motor
Kelas induk yang merepresentasikan konsep umum dari sebuah sepeda motor.

   - nama_model: Nama spesifik dari model motor tersebut.

   - pabrikan: Produsen atau merek motor (misalnya, Honda, Yamaha).

   - kapasitas_mesin: Ukuran atau volume mesin (misalnya, 150cc, 1000cc).

2. komersil
Kelas induk yang merepresentasikan aspek komersial dari sebuah motor.

   - harga_jual: Harga motor saat dijual ke publik.

   - standar_emisi: Kepatuhan terhadap regulasi emisi (misalnya, Euro 4).

   - volume_produksi: Jumlah unit motor yang diproduksi.

3. Team
Kelas yang merepresentasikan tim balap.

   - nama_tim: Nama tim balap (misalnya, Repsol Honda Team).

   - sponsor_utama: Nama sponsor terbesar tim.

   - Rider(): Sebuah operasi/metode yang mengindikasikan tim ini memiliki pembalap.

4. Rider
Kelas yang merepresentasikan seorang pembalap.

   - nama_pembalap: Nama lengkap pembalap.

   - kebangsaan: Asal negara pembalap.

   - usia: Umur pembalap.

5. Prototype (Mewarisi dari Motor dan komersil)
Kelas ini mewakili motor balap prototipe (kemungkinan untuk kelas MotoGP).

   - biaya_produksi: Biaya untuk membuat motor prototipe.

   - power_output: Tenaga mesin yang dihasilkan (dalam satuan daya, mis. HP/DK).

   - bahan_chassis: Jenis material yang digunakan untuk rangka motor.

   - team(): Sebuah operasi/metode yang mengindikasikan motor ini terkait dengan sebuah tim.

6. Superbike (Mewarisi dari Motor dan komersil)
Kelas ini mewakili motor balap Superbike (kemungkinan untuk kelas World Superbike).

   - power_output: Tenaga mesin yang dihasilkan.
  
   - upgrade: Deskripsi atau status peningkatan yang telah dilakukan pada motor.

   - team(): Sebuah operasi/metode yang mengindikasikan motor ini terkait dengan sebuah tim.

---

# 1. Hubungan Pewarisan (Inheritance) 🧬

A. Hierarchical Inheritance (Pewarisan Hierarkis)

  Kelas dasar Motor berfungsi sebagai Superclass tunggal yang diwarisi oleh beberapa kelas turunan spesifik:

Kelas Prototype adalah jenis dari Motor.

Kelas Komersil adalah jenis dari Motor.

B. Multi-Level Inheritance (Pewarisan Multi-tingkat)

  Terdapat rantai pewarisan di mana satu kelas anak bertindak sebagai kelas induk untuk kelas lain:

Kelas Superbike mewarisi properti dari Komersil. Hal ini memastikan Superbike memiliki atribut komersial seperti harga_jual, standar_emisi, dan volume_produksi.

# 2. Hubungan Komposisi (Composition) 🔗

A. Motor dan Team

  Kelas-kelas motor balap (baik Prototype maupun Superbike) menunjukkan hubungan komposisi dengan kelas Team.

Kedua kelas motor tersebut memiliki atribut internal self._teams (sebuah list) dan metode add_team() untuk menyimpan objek Team.

Makna: Tim balap adalah bagian penting dari identitas motor balap di dalam sistem ini.

B. Team dan Rider

  Kelas Team memiliki hubungan komposisi dengan kelas Rider.

Kelas Team memiliki atribut internal self._riders (sebuah list) dan metode add_rider() untuk menyimpan objek Rider.

Makna: Seorang Pembalap (Rider) secara kuat terikat dan dioperasikan oleh sebuah Tim, dan keberadaan Rider dalam konteks balapan terkait langsung dengan Team tersebut.

# Alur
# Tahap 1: Penyusunan (Membangun Objek)

Tujuan tahap ini adalah menyatukan data Rider, Team, dan Motor sesuai dengan hubungan Komposisi (kepemilikan) yang Anda buat.

1. Inisialisasi Komponen Terkecil
   
Rider Dibuat: Objek Pembalap (Rider) dibuat pertama kali.

Team Dibuat: Objek Tim (Team) dibuat.

Team Mengambil Rider: Objek Rider ditambahkan ke dalam objek Team (menggunakan add_rider()). Team sekarang memiliki Pembalap.

2. Menciptakan Motor Utama (Menggunakan Pewarisan)
   
Motor Dibuat: Objek Prototype dan Superbike dibuat.

Pewarisan Berjalan: Saat dibuat, Prototype mewarisi properti dari Motor. Superbike mewarisi properti dari Komersil, yang mewarisi dari Motor.

3. Komposisi Akhir
   
Motor Mengambil Team: Objek Team yang sudah berisi Rider ditambahkan ke dalam objek Prototype atau Superbike (menggunakan add_team()). Motor sekarang memiliki Tim.

# Tahap 2: Penyajian (Menampilkan Data)

Tujuan tahap ini adalah menampilkan informasi motor secara lengkap, yang melibatkan pendelegasian tugas (delegation).

4. Perintah Output Diberikan
   
Program utama (main.py) memanggil metode display_info() pada setiap objek motor (motogp_m1, wsbk_m1, dst.).

6. Motor Mengerjakan Tugas Secara Bertahap
   
Motor Tampil Dulu: display_info() di kelas Prototype atau Superbike mencetak data miliknya sendiri (model, pabrikan, power, dll.).

Motor Panggil Team: Motor kemudian mendelegasikan tugas, meminta data Tim yang dimilikinya.

Team Panggil Rider: Tim, setelah menampilkan datanya, mendelegasikan tugas berikutnya dengan memberikan daftar objek Rider kepada Motor.

Output Penuh: Motor mengulang daftar Rider dan mencetak nama, kebangsaan, dan usia setiap Pembalap.

# Dokumentasi
1. Cpp
<img width="836" height="874" alt="Screenshot 2025-10-03 224228" src="https://github.com/user-attachments/assets/0f7af1c6-3dde-4329-8591-959f9cdd8148" />
<img width="428" height="832" alt="Screenshot 2025-10-03 224351" src="https://github.com/user-attachments/assets/608bdfc1-0268-4e04-acf5-c6945eb96816" />
   
2. Java
<img width="661" height="678" alt="Screenshot 2025-10-03 224649" src="https://github.com/user-attachments/assets/fde286f3-11e5-4008-85b7-ec7a15e5f615" />
<img width="483" height="920" alt="Screenshot 2025-10-03 224754" src="https://github.com/user-attachments/assets/aeb0b7f2-d157-41c7-a8bf-2950916ab045" />

3. Python
<img width="458" height="535" alt="Screenshot 2025-10-03 224454" src="https://github.com/user-attachments/assets/eb928951-0648-4eae-a2d8-0ed5660aadaf" />
<img width="393" height="839" alt="Screenshot 2025-10-03 224544" src="https://github.com/user-attachments/assets/96ef01a3-b4a5-4a70-8b20-59026abcc548" />

