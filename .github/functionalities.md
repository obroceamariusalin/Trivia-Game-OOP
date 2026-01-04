Plan de Funcționalități al Proiectului Trivia

Acest document schițează obiectivele funcționale principale ale aplicației Trivia Game, organizate pe module logice și etape de dezvoltare.

I. Miezul Programului (Funcționalități de Bază)
Aceste funcții formează fundația pe care se construiește jocul.

 Citirea și Pregătirea Datelor
Descriere și Scop: Încarcă toate întrebările, opțiunile de răspuns, răspunsul corect, categoria și nivelul de dificultate dintr-un fișier text extern. Aceste date sunt apoi stocate în memoria programului sub formă de obiecte gata de utilizare.

 Logica Centrală a Jocului
Descriere și Scop: Gestionează sesiunea de joc. Aceasta presupune afișarea întrebărilor, preluarea și validarea răspunsului utilizatorului și controlul trecerii de la o întrebare la alta.

 Calculul Scorul Final
Descriere și Scop: La sfârșitul sesiunii, funcția centralizează punctajul. Scorul este ajustat automat în funcție de nivelul de dificultate al fiecărei întrebări, oferind mai multe puncte pentru răspunsurile corecte la întrebările grele.

II. Modulul de Conținut (Tipuri de Întrebări)
Acest modul asigură diversitatea întrebărilor, esențială pentru abordarea bazată pe clase (POO).

 Răspunsuri Multiple (A, B, C)
Descriere și Scop: Implementarea standard a întrebărilor de tip grilă, unde jucătorul alege una dintre opțiunile predefinite.

 Răspuns Fix/Text
Descriere și Scop: Permite introducerea întrebărilor care necesită un răspuns scurt, exact, tastat direct de utilizator (ex: nume, an, capitală).

III. Modulul de Personalizare și Rejucabilitate (UX)
Aceste funcționalități îmbunătățesc experiența utilizatorului și durata de viață a jocului.

 Amestecarea Întrebărilor
Descriere și Scop: Asigură că ordinea întrebărilor este complet aleatorie la fiecare nouă rulare a jocului, îmbunătățind rejucabilitatea.

 Selectarea Numărului de Întrebări
Descriere și Scop: Oferă jucătorului controlul asupra duratei jocului, permițându-i să aleagă să răspundă doar la un subset de întrebări disponibile.

 Filtrare pe Categorii (Domenii)
Descriere și Scop: Permite utilizatorului să aleagă să joace un set de întrebări dintr-un domeniu specific (ex: Știință, Geografie), restrângând conținutul jocului.

 Nivele de Dificultate
Descriere și Scop: Clasificarea fiecărui item (Ușor, Mediu, Greu) permite jocului să ofere punctaje diferențiate și, eventual, să filtreze sesiunea după un anumit nivel.

 Modul de Supraviețuire (Sistem de Vieți)
Descriere și Scop: Introduce o condiție de înfrângere. Jucătorul primește un număr limitat de vieți ( 3 ) la începutul sesiunii. Fiecare răspuns greșit scade o viață. Dacă numărul de vieți ajunge la zero, jocul se termină prematur ("Game Over"), indiferent de câte întrebări au mai rămas.

IV. Modulul Avansat (Sistem și Administrare)
Aceste obiective introduc funcționalități complexe la nivel de sistem.

 Sistem High Score (Clasament)
Descriere și Scop: Funcționalitate de persistență a datelor. Salvează scorurile mari și numele utilizatorilor într-un fișier separat, pentru a putea afișa un clasament permanent.

 Opțiune Ajutătoare Unică (50/50)
Descriere și Scop: Oferă un avantaj strategic, permițând jucătorului să elimine două opțiuni greșite o singură dată pe parcursul sesiunii de joc.

 Autentificare (User și Administrator)
Descriere si Scop: Implementează un sistem de login. Diferențiază utilizatorii în funcție de rol, oferind acces la Panoul de Administrare (pentru modificarea/adăugarea întrebărilor) sau la modulul de Jucător (acces la joc).

 Profil Jucator avansat (Level & XP)
 Descriere si scop:Implementeaza un sistem de retinere a progresului utilizatorului pe nivele, unde se stocheaza cate meciuri jucate are si cate puncte aculumate are(pentru a avansa la nivelul urmator utilizatorul are nevoie de 100 xp).

 Sistem de Cronometru (Time Attack)
Descriere si scop: Adăugarea unei limite de timp (ex: 15 secunde) per întrebare. Lipsa unui răspuns în timpul alocat duce la pierderea punctelor sau a unei vieți.

 Opțiuni Ajutătoare (Jokers)
Descriere si scop: Implementarea opțiunilor strategice limitate, precum "50/50" (elimină 2 variante greșite la grilă) sau "Skip" (sare peste întrebare fără depunctare).

 Raport Final Detaliat (Review)
Descriere si scop: Afișarea la finalul jocului a unei liste cu întrebările greșite, răspunsul dat de jucător și răspunsul corect, pentru a facilita învățarea.