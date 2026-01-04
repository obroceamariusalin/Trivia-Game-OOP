# Trivia Game - Proiect POO C++

Un joc de cultură generală interactiv, dezvoltat în C++ folosind principii de Programare Orientată pe Obiecte. Proiectul demonstrează utilizarea claselor, moștenirii, polimorfismului și manipularea fișierelor pentru persistența datelor.

  Funcționalități Implementate

 1. Moduri de Joc Flexibile
Modul Clasic:
    Posibilitatea de a juca toate întrebările.
    Filtrare după număr: Jucătorul poate alege să răspundă la un set limitat (ex: 5 întrebări).
    Filtrare pe Categorii: Selectarea unui domeniu specific (ex: Geografie, Istorie), categoriile fiind detectate dinamic din fișier.
Modul Supraviețuire (Survival):
    * Jucătorul primește 3 vieți la început.
    * Jocul se termină imediat dacă viețile sunt epuizate.

 2. Diversitate în Conținut (Polimorfism)
Jocul suportă multiple tipuri de întrebări, gestionate prin clase derivate:
Întrebări Grilă (`IntrebareMultipla`): Afișează 4 variante de răspuns (A, B, C, D).
Întrebări Text (`IntrebareText`): Necesită tastarea răspunsului exact (verificare case-insensitive).

 3. Sistem Avansat de Jucător (RPG Elements)
Profil Persistent: Datele jucătorului sunt salvate în fișierul `jucatori.txt`.
XP & Leveling: Jucătorul acumulează puncte de experiență (XP) după fiecare joc. Nivelul crește automat pe măsură ce se adună XP.
Statistici: Monitorizarea numărului total de meciuri jucate.

 4. Administrare și Securitate
Sistem de Login: Diferențiere între utilizator obișnuit și Administrator.
Panou Admin:
    * Adăugare de întrebări noi (Text sau Grilă) direct din consolă.
    * Ștergerea întrebărilor existente.
    * Modificările sunt salvate automat în fișierul `intrebari.txt`.

 5. Experiența Utilizatorului ()
Amestecare Aleatorie (Shuffle): Întrebările sunt amestecate la fiecare rulare folosind un algoritm bazat pe ceasul sistemului, garantând unicitatea sesiunilor.
High Score: Un clasament (Top 10) persistent salvat în `highscore.txt`, sortat descrescător.

## Structura Fișierelor

* `main.cpp` - Punctul de intrare în aplicație.
* `joc.cpp / .h` - Logica principală a sesiunii de joc.
* `meniu.cpp / .h` - Interfața cu utilizatorul și navigarea.
* `managerintrebari.cpp / .h` - Gestionarea listei de întrebări (încărcare/salvare).
* `Intrebare.h` - Clasa de bază abstractă.
* `ProfilJucator.cpp / .h` - Gestionarea statisticilor și nivelului jucătorului.
* `intrebari.txt` - Baza de date cu întrebări.
* `jucatori.txt` - Baza de date cu profilele utilizatorilor.
* `highscore.txt` - Baza de date cu clasamentul highscore.