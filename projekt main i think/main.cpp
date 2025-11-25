#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

HANDLE hOut = GetStdHandle( STD_OUTPUT_HANDLE );

int main() {
    srand(time(NULL));

    // ===================== ZMIENNE GRACZA =====================
    string labelFabuly = "MENU";
    string imie;
    string klasa;
    int HP = 0, STR = 0, DEX = 0, MP = 0, MPmax = 0;
    int EXP = 0, LVL = 1;
    int oneUps = 0;
    int wybor;
    int wybormenu;
    int wyborklasa;
    int wyborruchu;

    // ===================== MENU GLOWNE =====================
MENU:
    SetConsoleTextAttribute( hOut, FOREGROUND_BLUE );
    cout << R"(
$$$$$$$\   $$$$$$\  $$\   $$\ $$$$$$\ $$$$$$$\  $$$$$$$\   $$$$$$\
$$  __$$\ $$  __$$\ $$$\  $$ |\_$$  _|$$  __$$\ $$  __$$\ $$  __$$\
$$ |  $$ |$$ /  $$ |$$$$\ $$ |  $$ |  $$ |  $$ |$$ |  $$ |$$ /  \__|
$$ |  $$ |$$$$$$$$ |$$ $$\$$ |  $$ |  $$$$$$$  |$$$$$$$  |$$ |$$$$\
$$ |  $$ |$$  __$$ |$$ \$$$$ |  $$ |  $$  __$$< $$  ____/ $$ |\_$$ |
$$ |  $$ |$$ |  $$ |$$ |\$$$ |  $$ |  $$ |  $$ |$$ |      $$ |  $$ |
$$$$$$$  |$$ |  $$ |$$ | \$$ |$$$$$$\ $$ |  $$ |$$ |      \$$$$$$  |
\_______/ \__|  \__|\__|  \__|\______|\__|  \__|\__|       \______/

 )";
    cout << "===== MENU GLOWNE =====\n";
    cout << "1. Nowa gra\n2. Wczytaj gre\n3. Wyjdz\nWybor: ";
    cin >> wybormenu;

    switch (wybormenu)
{
    case 1:  // NOWA GRA
    {
        cout << "Podaj swoje imie: ";
        cin >> imie;
        string klasy[3] = {"Wojownik", "Mag", "Zlodziej"};

        cout << "Wybierz klase:\n";
        for (int i = 0; i < 3; i++) {
        cout << i+1 << ". " << klasy[i] << endl;
        }

        cin >> wyborklasa;
        klasa = klasy[wyborklasa - 1];
        if (klasa == "Wojownik") {
    HP = 50;
    STR = 12;
    DEX = 6;
    MP = 0;
    MPmax = 0;
}
else if (klasa == "Mag") {
    HP = 30;
    STR = 4;
    DEX = 6;
    MP = 40;
    MPmax = 40;
}
else if (klasa == "Zlodziej") {
    HP = 40;
    STR = 9;
    DEX = 12;
    MP = 0;
    MPmax = 0;
}
        break;
    }

    case 2:  // WCZYTAJ GRĘ
    {
        fstream plik("save.txt", ios::in);
        if (plik.is_open()) {
            plik >> imie >> klasa >> HP >> STR >> DEX >> MP >> MPmax >> EXP >> LVL >> oneUps >> labelFabuly;
            plik.close();
            cout << "\nWczytano gre!\n";
            Sleep(1000);
            system("CLS");

            // duzo ale nie bylo pomyslu na inny zapis
            if (labelFabuly == "LAS") goto LAS;
            else if (labelFabuly == "FABULA1") goto FABULA1;
            else if (labelFabuly == "DOM") goto DOM;
            else if (labelFabuly == "DOM2") goto DOM2;
            else if (labelFabuly == "POKOJ") goto POKOJ;
            else if (labelFabuly == "FABULA2") goto FABULA2;
            else if (labelFabuly == "PIWNICA") goto PIWNICA;
            else if (labelFabuly == "PIWNICA2") goto PIWNICA2;
            else if (labelFabuly == "FABULA3") goto FABULA3;
            else if (labelFabuly == "FABULA4") goto FABULA4;
            else if (labelFabuly == "PIRAMIDA") goto PIRAMIDA;
            else if (labelFabuly == "SWIATYNIA") goto SWIATYNIA;
            else goto STATY;

        } else {
            cout << "Brak zapisu!\n";
            Sleep(1000);
            goto MENU;  // nie dziala
        }
        break;
    }

    case 3:  // WYJŚCIE
        cout << "Do widzenia.\n";
        return 0;

    default:  // wszystko inne
        cout << "Nieprawidlowy wybor!\n";
        Sleep(1000);
        system("CLS");
        goto MENU;
}
    system("CLS");
    SetConsoleTextAttribute(hOut, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    cout << "\n============================================\n";
    cout << "           POCZATEK PRZYGODY\n";
    cout << "============================================\n\n";
    Sleep(1000);
    cout << "Witaj, " << imie << ".\n";
    Sleep(2000);
    cout << "Od wielu lat krolestwo Ishtar pograzone jest w chaosie.\n";
    Sleep(3000);
    cout << "Na wschodnich ziemiach pojawily sie potwory, a mieszkancy znikaja bez sladu.\n";
    Sleep(3000);
    cout << "Twoja podroz zaczyna sie w cienistym lesie niedaleko rodzinnej miejscowosci.\n";
    Sleep(3000);
    cout << "Twoim celem jest zakonczyc to szalenstwo.\n";
    Sleep(3000);
    cout << "\nCzy zdolasz przetrwac w tym swiecie pelnym niebezpieczenstw?\n";
    Sleep(3000);
    system("CLS");

    // ===================== Statystyki =====================
STATY:
    cout << "\n===== STATYSTYKI =====\n";
    cout << "Imie: " << imie << "\nKlasa: " << klasa << "\nPoziom: " << LVL << "\n";
    cout << "HP: " << HP << " STR: " << STR << " DEX: " << DEX << " MP: " << MP << " EXP: " << EXP << "\n";
    if (MPmax > 0) {
    int dlugosc = 20; // dlugosc paska
    int wypelnienie = (MP * dlugosc) / MPmax;
    cout << "MP: [";
    for (int i = 0; i < dlugosc; i++) {
        if (i < wypelnienie) cout << "#";
        else cout << ".";
    }
    cout << "] " << MP << "/" << MPmax << endl;
}
    cout << "======================\n";

    // ===================== LOKACJA: LAS =====================
LAS:
    labelFabuly = "LAS";
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN );
    cout << "Rozdzial 1";
    cout << "\n--- LOKACJA: LAS ---\n";
    cout << "Swiatlo ledwo tu dobiega";
    cout << "\nZ daleka slyszysz niepokojace dzwieki\n";
    cout << R"(
            .'.
           / . \
          |  |. | ,-'-.
     ,-'-.\ \|  /(  .  )
    /  .  \  |, (  \|   )
   |  .|/  |_|_(    |/   )
    \._|,_/  |  '--.|..-'
 ______|_____|______|______
)";
    cout << "1. Idz explorowac okolice \n2. Zapisz gre\n3. secret skip\nWybor: ";
    cin >> wybor;

    if (wybor == 1) {
        // PRZECIWNIK
        string wrog = "Goblin";
        int HPwroga = 25 + LVL * 5;
        int STRwroga = 5 + LVL * 2;
        system("CLS");
        cout << R"(
             ,      ,
            /(.-""-.)\
        |\  \/      \/  /|
        | \ / =.  .= \ / |
        \( \   o\/o   / )/
         \_, '-/  \-' ,_/
           /   \__/   \
           \ \__/\__/ /
         ___\ \|--|/ /___
       /`    \      /    `\
      /       '----'       \
)";
        cout << "\nPodczas chodzenia spotykasz przeciwnika: " << wrog << "!\n";
        cout << "\nNie wydaje sie zbyt silny\n";
        cout << "---------------------------------" << endl;

    while (HP > 0 && HPwroga > 0) {
    cout << "Twoje HP: " << HP << "\nHP Goblina: " << HPwroga << "\n";
    cout << "\nWybierz akcje:\n";
    cout << "1. Atak fizyczny\n";
    cout << "2. Atak desperacki\n";
    if (MP > 0) cout << "3. Uzyj magii (" << MP << "-Twoja mana)\n";
    cout << "Wybor: ";
    cin >> wyborruchu;

    int obrazeniaGracza = 0;

    // --- SZANSA NA PUD£O ---
    int szansaTrafienia = rand() % 100;
    if (szansaTrafienia > (100 + DEX / 2)) {
        cout << imie << " pudluje!\n";
        obrazeniaGracza = 0;
    }
    else {
        // --- NORMALNY ATAK ---
        if (wyborruchu == 1) {
            obrazeniaGracza = rand() % (STR / 2 + 5) + 1;
        }
        else if (wyborruchu == 2) {
                system("CLS");
            cout << "Probujesz DESPERACKIEGO ATAKU!\n";
            int trafienie = rand() % 100;

            if (trafienie < 35) {
            obrazeniaGracza = (rand() % (STR + 5) + 3) * 3;
            cout << ">>> DESPERACKI ATAK TRAFIA! <<<\n";
            }
            else {
            cout << "!!! Pudlo! Tracisz ture !!!\n";
            obrazeniaGracza = 0;
    }
}
        else if (wyborruchu == 3 && MP > 0) {
            int kosztMany = 5;
            if (MP >= kosztMany) {
                obrazeniaGracza = rand() % (MP + 10) + 5;
                MP -= kosztMany;
            } else {
                cout << "Brak many! Uzywasz zwyklego ataku.\n";
                obrazeniaGracza = rand() % (STR / 2 + 5) + 1;
            }
        }
        else {
            cout << "Zly wybor, tracisz ture!\n";
            obrazeniaGracza = 0;
        }

        // --- SZANSA NA TRAFIENIE KRYTYCZNE ---
        int szansaKryta = rand() % 100;
        if (szansaKryta < DEX / 3) {
            obrazeniaGracza *= 2;
            cout << "!!! GOBLIN TRAFIONY KRYTYCZNIE !!!\n";
        }

        cout << imie << " zadaje " << obrazeniaGracza << " obrazen!\n";
    }

    HPwroga -= obrazeniaGracza;

    if (HPwroga <= 0) {
        cout << wrog << " zostal pokonany!\n";
        int expGain = rand() % 300 + 200;
        cout << "Zdobywasz " << expGain << " EXP!\n";
        EXP += expGain;

        if (EXP >= 1000) {
            LVL++;
            EXP = 0;
            HP += rand() % 3 + 1;
            STR += rand() % 3 + 1;
            DEX += rand() % 3 + 1;
            if (klasa == "Mag") MP += rand() % 5 + 3;
            cout << "\n*** AWANS NA KOLEJNY POZIOM " << LVL << "! ***\n";
        }
        goto FABULA1;
    }

    // --- ATAK WROGA ---

    int obrazeniaWroga = rand() % (STRwroga / 2 + 5);
    cout << wrog << " kontratakuje i zadaje " << obrazeniaWroga << " obrazen!\n";
    HP -= obrazeniaWroga;

    if (HP <= 0) {
        cout << "\n" << imie << " zostal pokonany!\n";
        cout << "Koniec gry.\n";
        return 0;
    }

    // --- Regeneracja many ---
    if (klasa == "Mag" && MP < 100) {
        int regen = rand() % 2 + 1;
        MP += regen;
        if (MP > 100) MP = 100;
        cout << "(Regenerujesz powoli " << regen << " MP, teraz masz " << MP << " MP)\n";
    }

}
    }

    else if (wybor == 2) {
    fstream plik("save.txt", ios::out);
    if (plik.is_open()) {
        plik << imie << " " << klasa << " " << HP << " " << STR << " " << DEX << " "
             << MP << " " << MPmax << " " << EXP << " " << LVL << " " << oneUps << " " << labelFabuly;
        plik.close();
        system("CLS");
        cout << "Zapisano gre!\n";
    } else {
        cout << "Blad zapisu!\n";
    }
    goto LAS;
}
    else if (wybor == 3) {
        system("CLS");
        goto FABULA3;
    }
    else {
        system("CLS");
        cout << "Zly wybor!\n";
        goto LAS;
    }

FABULA1:
    labelFabuly = "FABULA1";
    system("CLS");
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN );
    Sleep(100);
    cout << "Rozdzial 1.5" << endl;
    cout << "Po walce z goblinem jestes zmeczony";
    Sleep(1000);
    cout << "\nPostanawiasz znalezc jakies miejsce do odpoczynku\n";
    Sleep(2000);
    cout << "\nPo dluzszym czasie znajdujesz jakis maly dom\n";
    Sleep(2000);
    system("CLS");
    // ===================== DOM =====================
DOM:
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN | FOREGROUND_RED );
    labelFabuly = "DOM";
    cout << "\n--- LOKACJA: DOM ---\n";
    cout << "Ukazuje ci sie maly domek ktory wyglada na opuszczony";
    cout << R"(
  ____||____
 ///////////\
///////////  \
|    _    |  |
|[] | | []|[]|
|   | |   |  |
)";
    cout << "-------------------------------------" << endl;
    cout << "1. Wejdz do srodka\n2. Kontynuuj podroz przez las\n3. Zapisz gre\nWybor: ";
    cin >> wybor;
    system("CLS");

    if (wybor == 1) {
        cout << "Wchodzisz do srodka domu";
        goto DOM2;
        system("CLS");
    }
    else if (wybor == 2) {
        goto FABULA2;
    }
    else if (wybor == 3) {
    fstream plik("save.txt", ios::out);
    if (plik.is_open()) {
        plik << imie << " " << klasa << " " << HP << " " << STR << " " << DEX << " "
             << MP << " " << MPmax << " " << EXP << " " << LVL << " " << oneUps << " " << labelFabuly;
        plik.close();
        system("CLS");
        cout << "Zapisano gre!\n";
    } else {
        cout << "Blad zapisu!\n";
    }
    goto DOM;
}
    else {
        cout << "Niepoprawny wybor!\n";
        goto DOM;
    }
DOM2:
    labelFabuly = "DOM2";
    cout << "\n--- LOKACJA: SRODEK DOMU ---\n";
    cout << "Jestes w srodku domu " << endl;
    cout << "------------------------------------" << endl;
    cout << "1. Wejdz do pokoju z lozkiem\n2. Wyjdz z domu\nWybor: ";
    cin >> wybor;
    system("CLS");

    if (wybor == 1) {
        cout << "Wchodzisz do pokoju";
        goto POKOJ;
        system("CLS");
    }
    else if (wybor == 2) {
        goto DOM;
        system("CLS");
    }
    else {
        cout << "Niepoprawny wybor!\n";
        goto DOM2;
        system("CLS");
    }

POKOJ:
    // ===================== LOKACJA: POKOJ =====================
    labelFabuly = "POKOJ";
    cout << "\n--- LOKACJA: POKOJ ---\n";
    cout << R"(
0================================================0
|'.                    (|)                     .'|
|  '.                   |                    .'  |
|    '.                |O|                 .'    |
|      '. ____________/===\_____________ .'      |
|        :            `\"/`  ______     :     .. |
|        :     mmmmmmm  V   |--%%--|    :   .'|| |
|        :     |  |  |      |-%%%%-|    :  |  || |
|        :     |--|--| @@@  |=_||_=|    :  I  || |
|        :     |__|__|@@@@@ |_\__/_|    :  |  || |
|        :             \|/   ____       :  |  || |
|        :;;       .'``(_)```\__/````:  :  |  || |
|        :||___   :================:'|  :  |  || |
|        :||===)  | |              | |  :  |  || |
|        ://``\\__|_|______________|_|__:  I  || |
|      .'/'    \' | '              | '   '.|  || |
|    .'           |                |       '. || |
|  .'                                        '|| |
|.'                                            '.|
0================================================0
)";
    cout << "-------------------------------------" <<endl;
    cout << "1. Odpocznij (odzyskaj HP)\n2. Wyjdz z pokoju\nWybor: ";
    cin >> wybor;
    if (wybor == 1) {
        cout << "Odpoczywasz i odzyskujesz 15 HP.\n";
        HP += 15;
        Sleep(5000);
        system("CLS");
        cout << "1. Wyjdz z pokoju\nWybor: ";
        cin >> wybor;
        if (wybor == 1) {
            system("CLS");
            goto FABULA2;
        }
        else {
            system("CLS");
            cout << "Sorry ale nie masz wyboru\n";
            goto FABULA2;
        }

    }
    else if (wybor == 2) {
        system("CLS");
        goto DOM2;
    }
    else {
        cout << "Niepoprawny wybor!\n";
        goto POKOJ;
    }
FABULA2:
    labelFabuly = "FABULA2";
    cout << "Rozdzial 2";
    cout << "\n--- LOKACJA: LAS ---\n";
    cout << R"(
            .'.
           / . \
          |  |. | ,-'-.
     ,-'-.\ \|  /(  .  )
    /  .  \  |, (  \|   )
   |  .|/  |_|_(    |/   )
    \._|,_/  |  '--.|..-'
 ______|_____|______|______
)";
    Sleep(2000);
    cout << "Idac dalej po lesie napotykasz piwnice do ktorej postanawiasz wejsc";
    cout << R"(
      /\
    / /
   / /|
  / /,^%---_
  \/_<__\___\
)";
    Sleep(4000);
    system("CLS");
PIWNICA:
    SetConsoleTextAttribute( hOut, FOREGROUND_BLUE | FOREGROUND_INTENSITY );
    labelFabuly = "PIWNICA";
    cout << "W srodku piwnica rozdziela sie w dwie strony" << endl;
    cout << "W ktora strone idziesz?" << endl;
    cout << "--------------------------" << endl;
    cout << "1. Idz w lewo\n2. Idz w prawo\n3. Zapisz gre\nWybor: ";
    cin >> wybor;
    if (wybor == 1) {
        system("CLS");
        cout << "Idziesz w lewa strone" << endl;
        Sleep(1000);
        cout << "Z daleka zauwazasz skrzynke do ktorej postanawiasz podejsc i otworzyc" << endl;
        Sleep(1000);
        cout << R"(
                            _.--.
                        _.-'_:-'||
                    _.-'_.-::::'||
               _.-:'_.-::::::'  ||
             .'`-.-:::::::'     ||
            /.'`;|:::::::'      ||_
           ||   ||::::::'     _.;._'-._
           ||   ||:::::'  _.-!oo @.!-._'-.
           \'.  ||:::::.-!()oo @!()@.-'_.|
            '.'-;|:.-'.&$@.& ()$%-'o.'\U||
              `>'-.!@%()@'@_%-'_.-o _.|'||
               ||-._'-.@.-'_.-' _.-o  |'||
               ||=[ '-._.-\U/.-'    o |'||
               || '-.]=|| |'|      o  |'||
               ||      || |'|        _| ';
               ||      || |'|    _.-'_.-'
               |'-._   || |'|_.-'_.-'
                '-._'-.|| |' `_.-'
                    '-.||_/.-'
)";
        Sleep(3000);
        system("CLS");
        cout << "Lecz skrzynka okazuje sie byc mimikiem!" << endl;
        cout << R"(
                    ____...------------...____
               _.-"` /o/__ ____ __ __  __ \o\_`"-._
             .'     / /                    \ \     '.
             |=====/o/======================\o\=====|
             |____/_/________..____..________\_\____|
             /   _/ \_     <_o#\__/#o_>     _/ \_   \
             \_________\####/_________/
              |===\!/========================\!/===|
              |   |=|          .---.         |=|   |
              |===|o|=========/     \========|o|===|
              |   | |         \() ()/        | |   |
              |===|o|======{'-.) A (.-'}=====|o|===|
              | __/ \__     '-.\uuu/.-'    __/ \__ |
              |==== .'.'^'.'.====|
              |  _\o/   __  {.' __  '.} _   _\o/  _|
              `""""-""""""""""""""""""""""""""-""""`
)";
        cout << "Mimik: ?!!ahksgbfkieawaergrt" << endl;
        Sleep(1500);
        cout << "Co chcesz na to odpowiedziec?" << endl;
        cout << "---------------------------------" << endl;
        cout << "1. Czego chcesz ode mnie?\nWybor: ";
        cin >> wybor;
        if (wybor == 1) {
        // MIMIK walka czy cos
        cout << "zkowaoijduwia!!!!" << endl;
        string wrog = "Mimik";
        int HPwroga = 35 + LVL * 5;
        int STRwroga = 10 + LVL * 2;
        Sleep(2000);
        system("CLS");
        cout << R"(
                    ____...------------...____
               _.-"` /o/__ ____ __ __  __ \o\_`"-._
             .'     / /                    \ \     '.
             |=====/o/======================\o\=====|
             |____/_/________..____..________\_\____|
             /   _/ \_     <_o#\__/#o_>     _/ \_   \
             \_________\####/_________/
              |===\!/========================\!/===|
              |   |=|          .---.         |=|   |
              |===|o|=========/     \========|o|===|
              |   | |         \() ()/        | |   |
              |===|o|======{'-.) A (.-'}=====|o|===|
              | __/ \__     '-.\uuu/.-'    __/ \__ |
              |==== .'.'^'.'.====|
              |  _\o/   __  {.' __  '.} _   _\o/  _|
              `""""-""""""""""""""""""""""""""-""""`
)";
        cout << "\nSpotykasz przeciwnika: " << wrog << "!\n";
        cout << "---------------------------------";
        while (HP > 0 && HPwroga > 0) {
    cout << "Twoje HP: " << HP << "\nHP Mimika: " << HPwroga << "\n";
    cout << "\nWybierz akcje:\n";
    cout << "1. Atak fizyczny\n";
    cout << "2. Atak desperacki\n";
    if (MP > 0) cout << "3. Uzyj magii (" << MP << "-Twoja mana)\n";
    cout << "Wybor: ";
    cin >> wyborruchu;

    int obrazeniaGracza = 0;

    // --- SZANSA NA PUDŁO ---
    int szansaTrafienia = rand() % 100;
    if (szansaTrafienia > (100 + DEX / 2)) {
        cout << imie << " pudluje!\n";
        obrazeniaGracza = 0;
    }
    else {
        // --- NORMALNY ATAK ---
        if (wyborruchu == 1) {
            obrazeniaGracza = rand() % (STR / 2 + 5) + 1;
        }
        else if (wyborruchu == 2) {
                system("CLS");
            cout << "Probujesz DESPERACKIEGO ATAKU!\n";
            int trafienie = rand() % 100;

            if (trafienie < 35) {
            obrazeniaGracza = (rand() % (STR + 5) + 3) * 3;
            cout << ">>> DESPERACKI ATAK TRAFIA! <<<\n";
            }
            else {
            cout << "!!! Pudlo! Tracisz ture !!!\n";
            obrazeniaGracza = 0;
    }
}
        else if (wyborruchu == 3 && MP > 0) {
            int kosztMany = 5;
            if (MP >= kosztMany) {
                obrazeniaGracza = rand() % (MP + 10) + 5;
                MP -= kosztMany;
            } else {
                cout << "Brak many! Uzywasz zwyklego ataku.\n";
                obrazeniaGracza = rand() % (STR / 2 + 5) + 1;
            }
        }
        else {
            cout << "Zly wybor, tracisz ture!\n";
            obrazeniaGracza = 0;
        }

        // --- SZANSA NA TRAFIENIE KRYTYCZNE ---
        int szansaKryta = rand() % 100;
        if (szansaKryta < DEX / 3) {
            obrazeniaGracza *= 2;
            cout << "!!! MIMIK TRAFIONY KRYTYCZNIE !!!\n";
        }

        cout << imie << " zadaje " << obrazeniaGracza << " obrazen!\n";
    }

    HPwroga -= obrazeniaGracza;

    if (HPwroga <= 0) {
        cout << wrog << " zostal pokonany!\n";
        int expGain = rand() % 300 + 200;
        cout << "Zdobywasz " << expGain << " EXP!\n";
        EXP += expGain;

        if (EXP >= 1000) {
            LVL++;
            EXP = 0;
            HP += rand() % 3 + 1;
            STR += rand() % 3 + 1;
            DEX += rand() % 3 + 1;
            if (klasa == "Mag") MP += rand() % 5 + 3;
            cout << "\n*** AWANS NA KOLEJNY POZIOM " << LVL << "! ***\n";
        }
        goto PIWNICA2;
    }

    // --- ATAK WROGA ---

    int obrazeniaWroga = rand() % (STRwroga / 2 + 5);
    cout << wrog << " kontratakuje i zadaje " << obrazeniaWroga << " obrazen!\n";
    HP -= obrazeniaWroga;

    if (HP <= 0) {
        cout << "\n" << imie << " zostal pokonany!\n";
        cout << "Koniec gry.\n";
        return 0;
    }

    // --- Regeneracja many ---
    if (klasa == "Mag" && MP < 100) {
        int regen = rand() % 2 + 1;
        MP += regen;
        if (MP > 100) MP = 100;
        cout << "(Regenerujesz powoli " << regen << " MP, teraz masz " << MP << " MP)\n";
    }

}

    // Wróg atakuje
    int obrazeniaWroga = rand() % (STRwroga / 2 + 5);
    cout << wrog << " kontratakuje i zadaje " << obrazeniaWroga << " obrazen!\n";
    HP -= obrazeniaWroga;
  }
        else {
        cout << "zkowaoijduwia!!!!" << endl;
        string wrog = "Mimik";
        int HPwroga = 35 + LVL * 5;
        int STRwroga = 10 + LVL * 2;
        Sleep(2000);
        system("CLS");
        cout << R"(
                    ____...------------...____
               _.-"` /o/__ ____ __ __  __ \o\_`"-._
             .'     / /                    \ \     '.
             |=====/o/======================\o\=====|
             |____/_/________..____..________\_\____|
             /   _/ \_     <_o#\__/#o_>     _/ \_   \
             \_________\####/_________/
              |===\!/========================\!/===|
              |   |=|          .---.         |=|   |
              |===|o|=========/     \========|o|===|
              |   | |         \() ()/        | |   |
              |===|o|======{'-.) A (.-'}=====|o|===|
              | __/ \__     '-.\uuu/.-'    __/ \__ |
              |==== .'.'^'.'.====|
              |  _\o/   __  {.' __  '.} _   _\o/  _|
              `""""-""""""""""""""""""""""""""-""""`
)";
        cout << "\nSpotykasz przeciwnika: " << wrog << "!\n";
        cout << "---------------------------------";
        while (HP > 0 && HPwroga > 0) {
    cout << "Twoje HP: " << HP << "\nHP Mimika: " << HPwroga << "\n";
    cout << "\nWybierz akcje:\n";
    cout << "1. Atak fizyczny\n";
    cout << "2. Atak desperacki\n";
    if (MP > 0) cout << "3. Uzyj magii (" << MP << "-Twoja mana)\n";
    cout << "Wybor: ";
    cin >> wyborruchu;

    int obrazeniaGracza = 0;

    // --- SZANSA NA PUDŁO ---
    int szansaTrafienia = rand() % 100;
    if (szansaTrafienia > (100 + DEX / 2)) {
        cout << imie << " pudluje!\n";
        obrazeniaGracza = 0;
    }
    else {
        // --- NORMALNY ATAK ---
        if (wyborruchu == 1) {
            obrazeniaGracza = rand() % (STR / 2 + 5) + 1;
        }
        else if (wyborruchu == 2) {
                system("CLS");
            cout << "Probujesz DESPERACKIEGO ATAKU!\n";
            int trafienie = rand() % 100;

            if (trafienie < 35) {
            obrazeniaGracza = (rand() % (STR + 5) + 3) * 3;
            cout << ">>> DESPERACKI ATAK TRAFIA! <<<\n";
            }
            else {
            cout << "!!! Pudlo! Tracisz ture !!!\n";
            obrazeniaGracza = 0;
    }
}
        else if (wyborruchu == 3 && MP > 0) {
            int kosztMany = 5;
            if (MP >= kosztMany) {
                obrazeniaGracza = rand() % (MP + 10) + 5;
                MP -= kosztMany;
            } else {
                cout << "Brak many! Uzywasz zwyklego ataku.\n";
                obrazeniaGracza = rand() % (STR / 2 + 5) + 1;
            }
        }
        else {
            cout << "Zly wybor, tracisz ture!\n";
            obrazeniaGracza = 0;
        }

        // --- SZANSA NA TRAFIENIE KRYTYCZNE ---
        int szansaKryta = rand() % 100;
        if (szansaKryta < DEX / 3) {
            obrazeniaGracza *= 2;
            cout << "!!! MIMIK TRAFIONY KRYTYCZNIE !!!\n";
        }

        cout << imie << " zadaje " << obrazeniaGracza << " obrazen!\n";
    }

    HPwroga -= obrazeniaGracza;

    if (HPwroga <= 0) {
        cout << wrog << " zostal pokonany!\n";
        int expGain = rand() % 300 + 200;
        cout << "Zdobywasz " << expGain << " EXP!\n";
        EXP += expGain;

        if (EXP >= 1000) {
            LVL++;
            EXP = 0;
            HP += rand() % 3 + 1;
            STR += rand() % 3 + 1;
            DEX += rand() % 3 + 1;
            if (klasa == "Mag") MP += rand() % 5 + 3;
            cout << "\n*** AWANS NA KOLEJNY POZIOM " << LVL << "! ***\n";
        }
        goto PIWNICA2;
    }

    // --- ATAK WROGA ---

    int obrazeniaWroga = rand() % (STRwroga / 2 + 5);
    cout << wrog << " kontratakuje i zadaje " << obrazeniaWroga << " obrazen!\n";
    HP -= obrazeniaWroga;

    if (HP <= 0) {
        cout << "\n" << imie << " zostal pokonany!\n";
        cout << "Koniec gry.\n";
        return 0;
    }

    // --- Regeneracja many ---
    if (klasa == "Mag" && MP < 100) {
        int regen = rand() % 2 + 1;
        MP += regen;
        if (MP > 100) MP = 100;
        cout << "(Regenerujesz powoli " << regen << " MP, teraz masz " << MP << " MP)\n";
    }

}

    // Wróg atakuje
    int obrazeniaWroga = rand() % (STRwroga / 2 + 5);
    cout << wrog << " kontratakuje i zadaje " << obrazeniaWroga << " obrazen!\n";
    HP -= obrazeniaWroga;

    }
}
    else if (wybor == 2) {
        system("CLS");
        cout << "Idziesz w Prawa strone" << endl;
        Sleep(1000);
        cout << "Z daleka zauwazasz skrzynke do ktorej postanawiasz podejsc i otworzyc" << endl;
        Sleep(1000);
        cout << R"(
                            _.--.
                        _.-'_:-'||
                    _.-'_.-::::'||
               _.-:'_.-::::::'  ||
             .'`-.-:::::::'     ||
            /.'`;|:::::::'      ||_
           ||   ||::::::'     _.;._'-._
           ||   ||:::::'  _.-!oo @.!-._'-.
           \'.  ||:::::.-!()oo @!()@.-'_.|
            '.'-;|:.-'.&$@.& ()$%-'o.'\U||
              `>'-.!@%()@'@_%-'_.-o _.|'||
               ||-._'-.@.-'_.-' _.-o  |'||
               ||=[ '-._.-\U/.-'    o |'||
               || '-.]=|| |'|      o  |'||
               ||      || |'|        _| ';
               ||      || |'|    _.-'_.-'
               |'-._   || |'|_.-'_.-'
                '-._'-.|| |' `_.-'
                    '-.||_/.-'
)";
        Sleep(3000);
        cout << "W skrzynce znajdujesz ONE UP!\n";
        oneUps++;
        cout << "Masz teraz " << oneUps << " extra zycie!\n";
        Sleep(2000);
    goto PIWNICA2;
    }
    else if (wybor == 3) {
    fstream plik("save.txt", ios::out);
    if (plik.is_open()) {
        plik << imie << " " << klasa << " " << HP << " " << STR << " " << DEX << " "
             << MP << " " << MPmax << " " << EXP << " " << LVL << " " << oneUps << " " << labelFabuly;
        plik.close();
        system("CLS");
        cout << "Zapisano gre!\n";
    } else {
        cout << "Blad zapisu!\n";
    }
    goto PIWNICA;
}
    else {
        cout << "Niepoprawny wybor!\n";
        Sleep(1000);
        system("CLS");
        goto PIWNICA;
    }
PIWNICA2:
    labelFabuly = "PIWNICA2";
    SetConsoleTextAttribute( hOut, FOREGROUND_BLUE | FOREGROUND_INTENSITY );
    cout << "Wracajac pod wyjscie dostrzegasz jeszcze jedna sciezke" << endl;
    Sleep(1000);
    cout << "W ktora strone idziesz?" << endl;
    Sleep(1000);
    cout << "--------------------------" << endl;
    cout << "1. Idz w ta sciezke\n2. Wyjdz z piwnicy\nWybor: ";
    cin >> wybor;
    if (wybor == 1) {
    int los = rand() % 3;
    system("CLS");
        if (los == 0) {
            cout << "Znalazles miksture wytrwalosci! +10 HP\n";
            HP += 10;
            Sleep(2000);
            cout << "Postanawiasz wyjsc z piwnicy" << endl;
            Sleep(2000);
            system("CLS");
            goto FABULA3;
        }
        else if (los == 1) {
            cout << "Wpadles w pulapke! -10 HP\n";
            HP -= 10;
            if (HP <= 0) {
                cout << "Zginales w pulapce!\n";
                cout << "KONIEC GRY\n";
                Sleep(5000);
                return 0;
            }
        }
        else {
            cout << "Nic nie znalazles" << endl;
            Sleep(2000);
            system("CLS");
            cout << "Postanawiasz wrocic i wyjsc z piwnicy" << endl;
            Sleep(2000);
            system("CLS");
            goto FABULA3;
        }
    }
    else if (wybor == 2) {
        system("CLS");
        cout << "Wychodzisz z piwnicy" << endl;
        Sleep(1000);
        goto FABULA3;
    }
    else {
       cout << "Niepoprawny wybor!\n";
       Sleep(1000);
       system("CLS");
       goto PIWNICA2;
    }
FABULA3:
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN | FOREGROUND_RED );
    labelFabuly = "FABULA3";
    cout << "Po wyjsciu z piwnicy" << endl;
    Sleep(1000);
    cout << "Nagle znajdujesz sie na pustyni!!!" << endl;
    Sleep(1000);
    cout << "Rozdzial 3";
    cout << "\n--- LOKACJA: PUSTYNIA ---\n";
    cout << R"(
        .    _    +     .  ______   .          .
 (      /|\      .    |      \      .   +
     . |||||     _    | |   | | ||         .
.      |||||    | |  _| | | | |_||    .
   /\  ||||| .  | | |   | |      |       .
__||||_|||||____| |_|_____________\__________
. |||| |||||  /\   _____      _____  .   .
  |||| ||||| ||||   .   .  .         ________
 . \|`-'|||| ||||    __________       .    .
    \__ |||| ||||      .          .     .
 __    ||||`-'|||  .       .    __________
.    . |||| ___/  ___________             .
   . _ ||||| . _               .   _________
_   ___|||||__  _ \\--//    .          _
     _ `---'    .)=\oo|=(.   _   .   .    .
_  ^      .  -    . \.|
)";
    cout << "Slonce ostro tu docina" << endl;
    cout << "Pozostaje ci isc az cos znajdziesz" << endl;
    cout << "Co chcesz zrobic?" << endl;
    cout << "--------------------------" << endl;
    cout << "1. Idz dalej\n2. Zapisz gre\nWybor: ";
    cin >> wybor;
    if (wybor == 1) {
        Sleep(1000);
        cout << "Marszujesz dalej w glab piaszczystej pustyni" << endl;
        Sleep(2000);
        system("CLS");
        goto KRAB_DIALOG;
    }
    else if (wybor == 2) {
        fstream plik("save.txt", ios::out);
        if (plik.is_open()) {
        plik << imie << " " << klasa << " " << HP << " " << STR << " " << DEX << " "
             << MP << " " << MPmax << " " << EXP << " " << LVL << " " << oneUps << " " << labelFabuly;
        plik.close();
        system("CLS");
        cout << "Zapisano gre!\n";
        Sleep(3000);
        goto FABULA3;
    }
        else {
        cout << "Blad zapisu!\n";
        Sleep(3000);
        goto FABULA3;
    }
}
    else {
            system("CLS");
            cout << "Zly wybor!\n";
            goto FABULA3;
        }
KRAB_DIALOG:
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN | FOREGROUND_RED );
    cout << "Czujesz cos szczypiacego cie lekko w noge" << endl;
    cout << "To jakis krab!!!" << endl;
    Sleep(3000);
    system("CLS");
    cout << R"(
       ___     ___
     .i .-'   `-. i.
   .'   `/     \'  _`.
   |,-../ o   o \.' `|
(| |   /  _\ /_  \   | |)
 \\\  (_.'.'"`.`._)  ///
  \\`._(..:   :..)_.'//
   \`.__\ .:-:. /__.'/
    `-i--&gt;.___.&lt
    .'.-'/.=^=.\`-.`.
   /.'  //     \\  `.\
  ||   ||       ||   ||
  \)   ||       ||  (/
       \)       (/
)";
cout << "\nKrab patrzy na ciebie podejrzliwie...\n";
Sleep(1500);
int wyborKrab;
cout << "\nKrab: *klik klik klik*\n";
cout << "Wyglada jakby chcial z toba porozmawiac.\n";
cout << "-------------------------------------------\n";
cout << "1. Zapytaj go kim jest\n";
cout << "2. Zapytaj o informacje o pustyni\n";
cout << "3. Uderz kraba\n";
cout << "4. Odejdz powoli\nWybor: ";
cin >> wyborKrab;

system("CLS");

if (wyborKrab == 1) {
    cout << "Krab: *KLIK KLIK* Jestem Straznikiem Piasku.\n";
    cout << "Krab: Pilnuje tych terenow przed istotami z piwnicy.\n";
    Sleep(3000);
    goto KRAB_DIALOG;
}
else if (wyborKrab == 2) {
    cout << "Krab: Na poludniu znajdziesz starozytna swiatynie.\n";
    Sleep(2000);
    cout << "Krab: ...a w niej odpowiedzi, ktorych szukasz.\n";
    Sleep(2000);
    cout << "Krab: Pamietaj, nie idz do piramidy.\n";
    Sleep(4000);
    system("CLS");
    goto FABULA4;
}
else if (wyborKrab == 3) {
    cout << "Krab: *AGRESYWNE KLIKANIE*\n";
    Sleep(1500);
    cout << "Rozwscieczyles kraba! Przygotuj sie do boju!\n";
    Sleep(2000);

    // ======================= WALKA Z KRABEM ===========================

        string wrog = "Krab Pustynny";
        int HPwroga = 40 + LVL * 4;
        int STRwroga = 12 + LVL * 2;

        system("CLS");
        cout << "!!! KRAB ATAKUJE !!!\n";
        cout << R"(
       ___     ___
     .i .-'   `-. i.
   .'   `/     \'  _`.
   |,-../ o   o \.' `|
(| |   /  _\ /_  \   | |)
 \\\  (_.'.'"`.`._)  ///
  \\`._(..:   :..)_.'//
   \`.__\ .:-:. /__.'/
    `-i--&gt;.___.&lt
    .'.-'/.=^=.\`-.`.
   /.'  //     \\  `.\
  ||   ||       ||   ||
  \)   ||       ||  (/
       \)       (/
)";

        while (HP > 0 && HPwroga > 0) {

            cout << "\n=== WALKA Z KRABEM ===\n";
            cout << "Twoje HP: " << HP << "\nHP Kraba: " << HPwroga << "\n";
            cout << "1. Atak fizyczny\n";
            cout << "2. Atak desperacki\n";
            if (MP > 0) cout << "3. Uzyj ataku magicznego\n (" << MP << "-Twoja mana)\n";
            cout << "Wybor: ";
            cin >> wyborruchu;

            int dmg = 0;


            // --- atak gracza ---
            if (wyborruchu == 1) {
                system("CLS");
                dmg = rand() % (STR + 5) + 3;
            }
            else if (wyborruchu == 2) {
                system("CLS");
            cout << "Probujesz DESPERACKIEGO ATAKU!\n";
            int trafienie = rand() % 100;

            if (trafienie < 35) {
            dmg = (rand() % (STR + 5) + 3) * 3;
            cout << ">>> DESPERACKI ATAK TRAFIA! <<<\n";
            }
            else {
            cout << "!!! Pudlo! Tracisz ture !!!\n";
            dmg = 0;
    }
}
            else if (wyborruchu == 3 && MP > 0) {
                system("CLS");
                if (MP >= 5) {
                    dmg = rand() % (MP + 10) + 5;
                    MP -= 5;
                } else {
                    cout << "Brak many! Wykonujesz zwykly atak.\n";
                    dmg = rand() % (STR + 5) + 3;
                }
            }
            else {
                cout << "Zly wybor! Tracisz ture.\n";
                dmg = 0;
            }

            // --- SZANSA NA TRAFIENIE KRYTYCZNE ---
        int szansaKryta = rand() % 100;
        if (szansaKryta < DEX / 3) {
            dmg *= 2;
            cout << "!!! KRAB TRAFIONY KRYTYCZNIE !!!\n";
        }

            cout << "Zadajesz " << dmg << " obrazen!\n";
            HPwroga -= dmg;

            if (HPwroga <= 0) {
        cout << wrog << " zostal pokonany!\n";
        int expGain = rand() % 300 + 200;
        cout << "Zdobywasz " << expGain << " EXP!\n";
        EXP += expGain;

        if (EXP >= 1000) {
            LVL++;
            EXP = 0;
            HP += rand() % 3 + 1;
            STR += rand() % 3 + 1;
            DEX += rand() % 3 + 1;
            if (klasa == "Mag") MP += rand() % 5 + 3;
            cout << "\n*** AWANS NA KOLEJNY POZIOM " << LVL << "! ***\n";
        }
        Sleep(5000);
        goto FABULA4;
    }

    // --- Regeneracja many ---
    if (klasa == "Mag" && MP < 100) {
        int regen = rand() % 2 + 1;
        MP += regen;
        if (MP > 100) MP = 100;
        cout << "(Regenerujesz powoli " << regen << " MP, teraz masz " << MP << " MP)\n";
    }
            // --- atak kraba ---
            int szansaUniku = rand() % 100;
    if (szansaUniku < DEX / 2) {
        cout << imie << " unika ataku przeciwnika!\n";
    } else {
        int dmgK = rand() % STRwroga + 3;
        cout << wrog << " kontratakuje i zadaje " << dmgK << " obrazen!\n";
        HP -= dmgK;
    }


            if (HP <= 0) {
    if (oneUps > 0) {
        cout << "\n!!! " << imie << " upada... ale ONE UP przywraca go do zycia! !!!\n";
        oneUps--;
        HP = 50;
        Sleep(2000);
        cout << imie << " wstaje i kontynuuje walke!\n";
    } else {
        cout << "\nZostales zabity przez kraba...\nKONIEC GRY\n";
        Sleep(5000);
        return 0;
    }
}
        }

}
else if (wyborKrab == 4) {
    cout << "Powoli odchodzisz od kraba...\n";
    Sleep(2000);
    goto FABULA4;
}
else {
    cout << "Niepoprawny wybor!\n";
    Sleep(1000);
    goto KRAB_DIALOG;
}

FABULA4:
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN | FOREGROUND_RED );
    labelFabuly = "FABULA4";
    system("CLS");
    cout << "Krab zostaje za toba, a ty idziesz dalej w glab pustyni...\n";
    Sleep(3000);
    system("CLS");
    cout << "Rozdzial 4";
    cout << "\n--- LOKACJA: PUSTYNIA ---\n";
    Sleep(1000);
    cout << "Po dluzszym czasie w oddali zauwazasz 2 budynki" << endl;
    Sleep(2000);
    cout << "Po lewej stronie widac piramide" << endl;
    Sleep(2000);
    cout << "Po prawej stronie widac swiatynie" << endl;
    cout << "W ktora strone idziesz?" << endl;
    cout << "--------------------------" << endl;
    cout << "1. Idz w lewo do piramidy\n2. Idz w prawo do swiatyni\n3. Zapisz gre\nWybor: ";
    cin >> wybor;

    if (wybor == 1) {
        cout << "Idziesz w strone piramidy" << endl;
        Sleep(2000);
        system("CLS");
        goto PIRAMIDA;
    }
    else if (wybor == 2) {
        cout << "Idziesz w strone swiatyni" << endl;
        Sleep(2000);
        system("CLS");
        goto SWIATYNIA;
    }
    else if (wybor == 3) {
        fstream plik("save.txt", ios::out);
        if (plik.is_open()) {
        plik << imie << " " << klasa << " " << HP << " " << STR << " " << DEX << " "
             << MP << " " << MPmax << " " << EXP << " " << LVL << " " << oneUps << " " << labelFabuly;
        plik.close();
        system("CLS");
        cout << "Zapisano gre!\n";
        Sleep(3000);
        goto FABULA4;
    }
        else {
        cout << "Blad zapisu!\n";
        Sleep(3000);
        goto FABULA4;
    }
  }
    else {
    cout << "Niepoprawny wybor!\n";
    Sleep(2000);
    system("CLS");
    goto FABULA4;
}
PIRAMIDA:
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN | FOREGROUND_RED );
    labelFabuly = "PIRAMIDA";
    system("CLS");
    cout << "Jestes przy piramidzie" << endl;
    cout << "Rozdzial 5A";
    cout << "\n--- LOKACJA: PUSTYNIA (PRZY PIRAMIDZIE) ---\n";
    cout << R"(
                .
              /=\\
             /===\ \
            /=====\' \
           /=======\'' \
          /=========\ ' '\
         /===========\''   \
        /=============\ ' '  \
       /===============\   ''  \
      /=================\' ' ' ' \
     /===================\' ' '  ' \
    /=====================\' '   ' ' \
   /=======================\  '   ' /
  /=========================\   ' /
 /===========================\'  /
/=============================\/

 )";
    cout << "Widzisz wejscie do srodka" << endl;
    Sleep(1000);
    cout << "Co chcesz zrobic?" << endl;
    cout << "--------------------------" << endl;
    cout << "1. Wejdz do srodka\n2. Pojdz do swiatyni w druga strone\n3. Zapisz gre\nWybor: ";
    cin >> wybor;
    if (wybor == 2) {
        cout << "Udajesz sie w druga strone do swiatyni" << endl;
        Sleep(2000);
        system("CLS");
        goto SWIATYNIA;
    }
    else if (wybor == 3) {
        fstream plik("save.txt", ios::out);
        if (plik.is_open()) {
        plik << imie << " " << klasa << " " << HP << " " << STR << " " << DEX << " "
             << MP << " " << MPmax << " " << EXP << " " << LVL << " " << oneUps << " " << labelFabuly;
        plik.close();
        system("CLS");
        cout << "Zapisano gre!\n";
        Sleep(3000);
        goto PIRAMIDA;
    }
        else {
        cout << "Blad zapisu!\n";
        Sleep(3000);
        goto PIRAMIDA;
    }
  }
    else if (wybor == 1) {

        cout << "Wchodzisz do piramidy" << endl;
        Sleep(2000);
        cout << "Lecz nagle wejscie zostaje zasypane!" << endl;
        Sleep(1000);
        cout << "W oddali zauwazasz kogos" << endl;
        Sleep(1000);
        cout << "Slyszysz syczenie" << endl;
        Sleep(3000);
        system("CLS");
        goto WAZDIALOG;
    }
    else {
    cout << "Niepoprawny wybor!\n";
    Sleep(2000);
    system("CLS");
    goto PIRAMIDA;
}
WAZDIALOG:
        cout << "To waz!!!" << endl;
        cout << R"(
                            _.--....
                 _....---;:'::' ^__/
               .' `'`___....---=-'`
              /::' (`
              \'   `:.
               `\::.  ';-"":::-._  {}
            _.--'`\:' .'`-.`'`.' `{I}
         .-' `' .;;`\::.   '. _: {-I}`\
       .'  .:.  `:: _):::  _;' `{=I}.:|
      /.  ::::`":::` ':'.-'`':. {_I}::/
      |:. ':'  :::::  .':'`:. `'|':|:'
       \:   .:. ''' .:| .:, _:./':.|
        '--.:::...---'\:'.:`':`':./
                       '-::..:::-'
        )";
        Sleep(1000);
        cout << "\nWaz patrzy sie prosto w twoje oczy...\n";
        Sleep(1500);
        cout << "\nWaz: sssssssssssssssss\n";
        cout << "Wyglada jak jakis jadowity.\n";
        cout << "-------------------------------------------\n";
        cout << "1. Zapytaj go o co chodzi z ta piramida \n";
        cout << "2. Zapobiegawczo uderz weza\n";
        cout << "3. Odejdz powoli\nWybor: ";
        cin >> wybor;

if (wybor == 1) {
    system("CLS");
    cout << "Nie powiem ci, ale wiem ze na pewno mi posssssssssssssmakujesz.\n" << endl;
    Sleep(2000);
    cout << "Nie no..." << endl;
    Sleep(3000);
    system("CLS");
    goto WAZDIALOG;
}

else if (wybor == 2) {
    cout << "Waz: *AGRESYWNE SYCZENIE*\n";
    Sleep(1500);
    cout << "Rozwscieczyles weza! Przygotuj sie do boju!\n";
    Sleep(3000);
    system("CLS");
    goto WAZWALKA;

}
else if (wybor == 3) {
    cout << "Powoli odchodzisz od weza...\n";
    Sleep(2000);
    cout << "Lecz ten zaczyna cie gonic!!!\n";
    Sleep(2000);
    system("CLS");
    goto PIRAMIDA2;
}
else {
    cout << "Niepoprawny wybor!\n";
    Sleep(1000);
    goto WAZDIALOG;
}
PIRAMIDA2:
        cout << "Uciekasz ile mozesz lecz po jakims czasie tracisz sily" << endl;
        Sleep(2000);
        cout << "\nWaz: Nie uciekniesssssssssss mi\n";
        Sleep(2000);
        cout << "Pozostaje ci tylko walczyc o przezycie..." << endl;
        Sleep(2000);
        system("CLS");
WAZWALKA:
         // ======================= WALKA Z WEZEM ===========================
         {
        cout << "Na twojej drodze staje waz!" << endl;
        string wrog = "WAZ";
        int HPwroga = 50 + LVL * 4;
        int STRwroga = 14 + LVL * 2;
        Sleep(1500);
        system("CLS");
        cout << "!!! WAZ ATAKUJE !!!\n";
        cout << R"(
                            _.--....
                 _....---;:'::' ^__/
               .' `'`___....---=-'`
              /::' (`
              \'   `:.
               `\::.  ';-"":::-._  {}
            _.--'`\:' .'`-.`'`.' `{I}
         .-' `' .;;`\::.   '. _: {-I}`\
       .'  .:.  `:: _):::  _;' `{=I}.:|
      /.  ::::`":::` ':'.-'`':. {_I}::/
      |:. ':'  :::::  .':'`:. `'|':|:'
       \:   .:. ''' .:| .:, _:./':.|
        '--.:::...---'\:'.:`':`':./
                       '-::..:::-'
        )";

        while (HP > 0 && HPwroga > 0) {

            cout << "\n=== WALKA Z WEZEM ===\n";
            cout << "Twoje HP: " << HP << "\nHP Weza: " << HPwroga << "\n";
            cout << "1. Atak fizyczny\n";
            cout << "2. Atak desperacki\n";
            if (MP > 0) cout << "3. Uzyj magii\n (" << MP << "-Twoja mana)\n";
            cout << "Wybor: ";
            cin >> wyborruchu;

            int dmg = 0;


            // --- atak gracza ---
            if (wyborruchu == 1) {
                system("CLS");
                dmg = rand() % (STR + 5) + 3;
            }
            else if (wyborruchu == 2) {
                system("CLS");
            cout << "Probujesz DESPERACKIEGO ATAKU!\n";
            int trafienie = rand() % 100;

            if (trafienie < 35) {
            dmg = (rand() % (STR + 5) + 3) * 3;
            cout << ">>> DESPERACKI ATAK TRAFIA! <<<\n";
            }
            else {
            cout << "!!! Pudlo! Tracisz ture !!!\n";
            dmg = 0;
    }
}
            else if (wyborruchu == 3 && MP > 0) {
                system("CLS");
                if (MP >= 5) {
                    dmg = rand() % (MP + 10) + 5;
                    MP -= 5;
                } else {
                    cout << "Brak many! Wykonujesz zwykly atak.\n";
                    dmg = rand() % (STR + 5) + 3;
                }
            }
            else {
                cout << "Zly wybor! Tracisz ture.\n";
                dmg = 0;
            }

            // --- SZANSA NA TRAFIENIE KRYTYCZNE ---
        int szansaKryta = rand() % 100;
        if (szansaKryta < DEX / 3) {
            dmg *= 2;
            cout << "!!! WAZ TRAFIONY KRYTYCZNIE !!!\n";
        }

            cout << "Zadajesz " << dmg << " obrazen!\n";
            HPwroga -= dmg;

            if (HPwroga <= 0) {
        cout << wrog << " zostal pokonany!\n";
        int expGain = rand() % 300 + 200;
        cout << "Zdobywasz " << expGain << " EXP!\n";
        EXP += expGain;

        if (EXP >= 1000) {
            LVL++;
            EXP = 0;
            HP += rand() % 3 + 1;
            STR += rand() % 3 + 1;
            DEX += rand() % 3 + 1;
            if (klasa == "Mag") MP += rand() % 5 + 3;
            cout << "\n*** AWANS NA KOLEJNY POZIOM " << LVL << "! ***\n";
        }
        Sleep(5000);
        system("CLS");
        goto ZLYENDING;
    }

    // --- Regeneracja many ---
    if (klasa == "Mag" && MP < 100) {
        int regen = rand() % 2 + 1;
        MP += regen;
        if (MP > 100) MP = 100;
        cout << "(Regenerujesz powoli " << regen << " MP, teraz masz " << MP << " MP)\n";
    }
            // --- atak kraba ---
            int szansaUniku = rand() % 100;
    if (szansaUniku < DEX / 2) {
        cout << imie << " unika ataku przeciwnika!\n";
    } else {
        int dmgK = rand() % STRwroga + 3;
        cout << wrog << " kontratakuje i zadaje " << dmgK << " obrazen!\n";
        HP -= dmgK;
    }


            if (HP <= 0) {
    if (oneUps > 0) {
        cout << "\n!!! " << imie << " upada... ale ONE UP przywraca go do zycia! !!!\n";
        oneUps--;
        HP = 50;
        Sleep(2000);
        cout << imie << " wstaje i kontynuuje walke!\n";
    } else {
        cout << "\nZostales zabity przez WEZA...\nKONIEC GRY\n";
        Sleep(5000);
        return 0;
    }
   }
        }
         }
SWIATYNIA:
    labelFabuly = "SWIATYNIA";
    system("CLS");
    cout << "Jestes przy swiatynii" << endl;
    cout << "Rozdzial 5B";
    cout << "\n--- LOKACJA: PUSTYNIA (PRZY SWIATYNII) ---\n";
    cout << R"(
               )\         O_._._._A_._._._O         /(
                \`--.___,'=================`.___,--'/
                 \`--._.__                 __._,--'/
                   \  ,. l`~~~~~~~~~~~~~~~'l ,.  /
       __            \||(_)!_!_!_.-._!_!_!(_)||/            __
       \\`-.__        ||_|____!!_|;|_!!____|_||        __,-'//
        \\    `==---='-----------'='-----------`=---=='    //
        | `--.                                         ,--' |
         \  ,.`~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~',.  /
           \||  ____,-------._,-------._,-------.____  ||/
            ||\|___!`======="!`======="!`======="!___|/||
            || |---||--------||-| | |-!!--------||---| ||
  __O_____O_ll_lO_____O_____O|| |'|'| ||O_____O_____Ol_ll_O_____O__
  o H o o H o o H o o H o o |-----------| o o H o o H o o H o o H o
 ___H_____H_____H_____H____O =========== O____H_____H_____H_____H___
                          /|=============|\
()______()______()______() '==== +-+ ====' ()______()______()______()
||{_}{_}||{_}{_}||{_}{_}/| ===== |_| ===== |\{_}{_}||{_}{_}||{_}{_}||
||      ||      ||     / |==== s(   )s ====| \     ||      ||      ||
======================()  =================  ()======================
----------------------/| ------------------- |\----------------------
                     / |---------------------| \
-'--'--'           ()  '---------------------'  ()
                   /| ------------------------- |\    --'--'--'
       --'--'     / |---------------------------| \    '--'
                ()  |___________________________|  ()           '--'-
  --'-          /| _______________________________  |\
 --'           / |__________________________________| \

)";
    cout << "Widzisz wejscie do srodka" << endl;
    Sleep(1000);
    cout << "Co chcesz zrobic?" << endl;
    cout << "--------------------------" << endl;
    cout << "1. Wejdz do srodka\n2. Pojdz do piramidy w druga strone\n3. Zapisz gre\nWybor: ";
    cin >> wybor;
    if (wybor == 2) {
        cout << "Udajesz sie w druga strone do piramidy" << endl;
        Sleep(2000);
        system("CLS");
        goto PIRAMIDA;
    }
    else if (wybor == 3) {
        fstream plik("save.txt", ios::out);
        if (plik.is_open()) {
        plik << imie << " " << klasa << " " << HP << " " << STR << " " << DEX << " "
             << MP << " " << MPmax << " " << EXP << " " << LVL << " " << oneUps << " " << labelFabuly;
        plik.close();
        system("CLS");
        cout << "Zapisano gre!\n";
        Sleep(3000);
        goto SWIATYNIA;
    }
        else {
        cout << "Blad zapisu!\n";
        Sleep(3000);
        goto SWIATYNIA;
    }
  }
    else if (wybor == 1) {
        cout << "Wchodzisz do swiatyni" << endl;
        Sleep(2500);
        system("CLS");
    }
else {
    cout << "Niepoprawny wybor!\n";
    Sleep(1000);
    goto SWIATYNIA;
}
SWIATYNIA2:
    SetConsoleTextAttribute( hOut, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_RED );
    cout << "W oddali zauwazasz portal" << endl;
    Sleep(1000);
    cout << "Przy nim stoja dwaj straznicy" << endl;
    Sleep(1000);
    cout << "Z lewej strony z konta slyszysz kogos szeptajacego cos chyba w twoja strone" << endl;
    Sleep(1000);
    cout << "???: Pssst tutaj!" << endl;
    Sleep(1000);
    cout << "Postanawiasz do niego podejsc";
    Sleep(1000);
    cout << R"(
           .-""-.
      /-.{}  \
      | _\__.|
      \/^)^ \/
       \ =  /
  .---./`--`\.--._
 /     `;--'`     \
;        /`       ;
|       |*        |
/   |   |     |    \
|    \  |*    /    |
\_   |\_|____/|  __/
  \__//======\\__/
  / //_      _\\ \
  -'  |`""""`|  `-
      |  L   |
      >_ || _<
      |  ||  |
      |  ||  |
     /   ||   \
    /    /,    \
     `|"|`"|"|"`
     /  )  /  )
    /__/  /__/
)";
    Sleep(1000);
    cout << "???: Nazywam sie Rohan" << endl;
    Sleep(2000);
    cout << "Rohan: Ten portal to przejscie do swiata w ktorym znajduje sie tyran o nazwie Akira" << endl;
    Sleep(2000);
    cout << "Rohan: Nagle sie on pojawil i razem ze swoimi potworami przejeli wszystko" << endl;
    Sleep(2000);
    cout << "Rohan: Od tego czasu jego podwladni zabijaja i ograbuja niewinnych ludzi" << endl;
    Sleep(2000);
    cout << "Rohan: Mowie ci to bo wiem ze to przeznaczenie cie tu sprowadzilo" << endl;
    Sleep(2000);
    cout << "Rohan: Mimo wszystko ci straznicy portalu sa przekupni" << endl;
    Sleep(2000);
    cout << "Rohan: Masz odemnie 10 zlotych pieniazkow" << endl;
    Sleep(2000);
    cout << "Powinno wystarczyc" << endl;
    Sleep(2000);
    cout << "Rohan: Jeszcze na droge do pokonania zlego Akiry masz odemnie ziola wzmacniajace" << endl;
    HP += 10;
    STR += 5;
    Sleep(1000);
    cout << "\nOtrzymujesz: +10 HP i +5 STR!\n";
    cout << "Twoje nowe statystyki:\n";
    cout << "HP: " << HP << "\nSTR: " << STR << "\n";
    Sleep(1000);
    cout << "Dzieki" << endl;
    Sleep(1000);
    system("CLS");
    cout << "Podchodzisz do straznikow i dajesz im lapowke" << endl;
    Sleep(1000);
    cout << "Wchodzisz do portalu";
    Sleep(1000);
    goto AKIRALAND;
AKIRALAND:
    labelFabuly = "AKIRALAND";
    system("CLS");
    cout << "Rozdzial 6" << endl;
    cout << "\n--- LOKACJA: AKIRALAND ---\n";
    cout << "Po wyjsciu z portala ukazuje ci sie niespotykana kraina" << endl;
    Sleep(1000);
    cout << "Zauwazasz duza liczbe potworow w okolicy" << endl;
    Sleep(1000);
    cout << "W oddali widoczny jest palac, raczej w nim znajduje sie Akira" << endl;
    Sleep(1000);
    cout << "Mieszasz sie w tlum i idziesz do palacu" << endl;
    Sleep(1000);
    cout << "W srodku zastajesz AKIRE!!!" << endl;
    Sleep(3000);
    system("CLS");
AKIRADIALOG:
    cout << R"(
   ,    ,    /\   /\
  /( /\ )\  _\ \_/ /_
  |\_||_/| < \_   _/ >
  \______/  \|0   0|/
    _\/_   _(_  ^  _)_
   ( () ) /`\|V"""V|/`\
     {}   \  \_____/  /
     ()   /\   |||   /\
     {}  /  \_/\=/\_/  \
)";
    cout << "AKIRA: O a kogo my tu mamy" << endl;
    Sleep(1000);
    cout << "Slyszalem od moich podwladnych ze jestes tu by mnie pokonac" << endl;
    Sleep(1000);
    cout << "Jesli chcesz zawalczyc..." << endl;
    Sleep(1000);
    cout << "TO NIECH CI BEDZIE!" << endl;
    Sleep(3000);
    system("CLS");
AKIRAWALKA:
    {
    cout << "Na twojej drodze staje AKIRA!" << endl;
        string wrog = "AKIRA";
        int HPwroga = 55 + LVL * 4;
        int STRwroga = 18 + LVL * 2;
        Sleep(2000);
        system("CLS");
        cout << "!!! AKIRA ATAKUJE !!!\n";
        cout << R"(
   ,    ,    /\   /\
  /( /\ )\  _\ \_/ /_
  |\_||_/| < \_   _/ >
  \______/  \|0   0|/
    _\/_   _(_  ^  _)_
   ( () ) /`\|V"""V|/`\
     {}   \  \_____/  /
     ()   /\   |||   /\
     {}  /  \_/\=/\_/  \
        )";

        while (HP > 0 && HPwroga > 0) {

            cout << "\n=== WALKA Z AKIRA ===\n";
            cout << "Twoje HP: " << HP << "\nHP Akiry: " << HPwroga << "\n";
            cout << "1. Atak fizyczny\n";
            cout << "2. Atak desperacki\n";
            if (MP > 0) cout << "3. Uzyj magii\n (" << MP << "-Twoja mana)\n";
            cout << "Wybor: ";
            cin >> wyborruchu;

            int dmg = 0;


            // --- atak gracza ---
            if (wyborruchu == 1) {
                system("CLS");
                dmg = rand() % (STR + 5) + 3;
            }
            else if (wyborruchu == 2) {
                system("CLS");
            cout << "Probujesz DESPERACKIEGO ATAKU!\n";
            int trafienie = rand() % 100;

            if (trafienie < 35) {
            dmg = (rand() % (STR + 5) + 3) * 3;
            cout << ">>> DESPERACKI ATAK TRAFIA! <<<\n";
            }
            else {
            cout << "!!! Pudlo! Tracisz ture !!!\n";
            dmg = 0;
    }
}
            else if (wyborruchu == 3 && MP > 0) {
                system("CLS");
                if (MP >= 5) {
                    dmg = rand() % (MP + 10) + 5;
                    MP -= 5;
                } else {
                    cout << "Brak many! Wykonujesz zwykly atak.\n";
                    dmg = rand() % (STR + 5) + 3;
                }
            }
            else {
                cout << "Zly wybor! Tracisz ture.\n";
                dmg = 0;
            }

            // --- SZANSA NA TRAFIENIE KRYTYCZNE ---
        int szansaKryta = rand() % 100;
        if (szansaKryta < DEX / 3) {
            dmg *= 2;
            cout << "!!! AKIRA TRAFIONY KRYTYCZNIE !!!\n";
        }

            cout << "Zadajesz " << dmg << " obrazen!\n";
            HPwroga -= dmg;

            if (HPwroga <= 0) {
        cout << wrog << " zostal pokonany!\n";
        int expGain = rand() % 300 + 200;
        cout << "Zdobywasz " << expGain << " EXP!\n";
        EXP += expGain;

        if (EXP >= 1000) {
            LVL++;
            EXP = 0;
            HP += rand() % 3 + 1;
            STR += rand() % 3 + 1;
            DEX += rand() % 3 + 1;
            if (klasa == "Mag") MP += rand() % 5 + 3;
            cout << "\n*** AWANS NA KOLEJNY POZIOM " << LVL << "! ***\n";
        }
        Sleep(5000);
        goto DOBRYENDING;
    }

    // --- Regeneracja many ---
    if (klasa == "Mag" && MP < 100) {
        int regen = rand() % 2 + 1;
        MP += regen;
        if (MP > 100) MP = 100;
        cout << "(Regenerujesz powoli " << regen << " MP, teraz masz " << MP << " MP)\n";
    }
            // --- atak kraba ---
            int szansaUniku = rand() % 100;
    if (szansaUniku < DEX / 2) {
        cout << imie << " unika ataku przeciwnika!\n";
    } else {
        int dmgK = rand() % STRwroga + 3;
        cout << wrog << " kontratakuje i zadaje " << dmgK << " obrazen!\n";
        HP -= dmgK;
    }


            if (HP <= 0) {
    if (oneUps > 0) {
        cout << "\n!!! " << imie << " upada... ale ONE UP przywraca go do zycia! !!!\n";
        oneUps--;
        HP = 50;
        Sleep(2000);
        cout << imie << " wstaje i kontynuuje walke!\n";
    } else {
        cout << "\nZostales zabity przez AKIRE...\nKONIEC GRY\n";
        Sleep(5000);
        return 0;
    }
   }
        }
    }
ZLYENDING:
    SetConsoleTextAttribute(hOut, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    cout << "Po wygranej potyczce z wezem ten postanawia ci powiedziec wszystko co wie" << endl;
    Sleep(3000);
    cout << "WAZ: Ta piramida to od zawsze byla pulapka... " << endl;
    Sleep(2000);
    cout << "WAZ: Wejscie zawsze wydaje sie otwarte tym z zewnatrz..." << endl;
    Sleep(2000);
    cout << "WAZ: A potem magicznie sie zamyka..." << endl;
    Sleep(2000);
    cout << "WAZ: Lecz jak kazdy inny tu uwieziony..." << endl;
    Sleep(2000);
    cout << "WAZ: My tez jestesmy tu uwiezieni..." << endl;
    Sleep(5000);
    system("CLS");
    cout << "\n============================================\n";
    cout << "              KONIEC PRZYGODY\n";
    cout << "============================================\n\n";
    cout << "Zle zakonczenie" << endl;
    Sleep(2500);
    goto OUTRO;
DOBRYENDING:
    SetConsoleTextAttribute(hOut, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    cout << "Pokonales AKIRE" << endl;
    Sleep(1000);
    cout << "Slawa jest twoja" << endl;
    Sleep(1000);
    cout << "Mieszkancy ci dziekuja za ratunek od tyrana" << endl;
    Sleep(1000);
    cout << "Potwory znikaja z swiata..." << endl;
    Sleep(1000);
    cout << "Wracasz do swojej wioski by wiesc sobie spokojne zycie..." << endl;
    Sleep(4000);
    cout << "\n============================================\n";
    cout << "              KONIEC PRZYGODY\n";
    cout << "============================================\n\n";
    cout << "Dobre zakonczenie" << endl;
    Sleep(2500);
    system("CLS");
OUTRO:
    cout << "Dziekuje za granie!" << endl;
    cout << R"(
$$$$$$$\   $$$$$$\  $$\   $$\ $$$$$$\ $$$$$$$\  $$$$$$$\   $$$$$$\
$$  __$$\ $$  __$$\ $$$\  $$ |\_$$  _|$$  __$$\ $$  __$$\ $$  __$$\
$$ |  $$ |$$ /  $$ |$$$$\ $$ |  $$ |  $$ |  $$ |$$ |  $$ |$$ /  \__|
$$ |  $$ |$$$$$$$$ |$$ $$\$$ |  $$ |  $$$$$$$  |$$$$$$$  |$$ |$$$$\
$$ |  $$ |$$  __$$ |$$ \$$$$ |  $$ |  $$  __$$< $$  ____/ $$ |\_$$ |
$$ |  $$ |$$ |  $$ |$$ |\$$$ |  $$ |  $$ |  $$ |$$ |      $$ |  $$ |
$$$$$$$  |$$ |  $$ |$$ | \$$ |$$$$$$\ $$ |  $$ |$$ |      \$$$$$$  |
\_______/ \__|  \__|\__|  \__|\______|\__|  \__|\__|       \______/

 )";
    Sleep(3000);
    return 0;
}

