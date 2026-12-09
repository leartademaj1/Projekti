# Projekti
Aplikacion konsole në C++ për menaxhimin e studentëve dhe notave: shto, shfaq, mesatare, notë maksimale, kërko dhe ndrysho notën.

# Menaxhimi i Studentëve

Aplikacion i thjeshtë konsole në C++ për menaxhimin e studentëve dhe notave të tyre. Përdor `enum`, funksione, vargje, `switch` dhe cikle.

## Funksionet

- Shto student (emri dhe nota 5-10)
- Shfaq të gjithë studentët
- Llogarit mesataren e notave
- Gjej notën më të lartë
- Kërko student sipas emrit
- Ndrysho notën e një studenti

## Struktura

| Skedari | Përshkrimi |
|---|---|
| `main.cpp` | kodi kryesor: menuja dhe `switch` |
| `mesatarja.h` | llogaritja e mesatares |
| `nota_maksimale.h` | nota më e lartë |
| `kerko.h` | kërkimi i studentit |
| `ndrysho_noten.h` | ndryshimi i notës |

## Si ta ekzekutosh

    g++ main.cpp -o app
    ./app

Në Windows ekzekuto `app.exe`.

## Puna në grup

Secili anëtar punon në branch-in e vet, shton kodin në skedarin e tij dhe hap një Pull Request drejt `master`.
