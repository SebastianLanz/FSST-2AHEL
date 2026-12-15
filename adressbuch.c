#include <stdio.h>
#include <stdlib.h>

struct Contact {
    
    char *firstname[80];
    char *lastname[80];
    char *email[80];
};

int menu() {
    int x;
    printf("Was moechten Sie tun?\n(1) Kontakt anlegen\n(2) Kontakt bearbeiten\n(3) Kontakt suchen\n(4) Kontakte auflisten");
    scanf("%d", &x);
    if (x >= 1 && x <= 3) {
        return x;
    }
    else {
        printf("Ungueltige Eingabe");
        return -1;
    }
}

void create(struct Contact *c) {
    printf("Geben Sie den Vornamen ein:\n");
    scanf("%s", )

}

list() {

}

modify() {

}

search() {

}

int main()
{
    struct Contact c;

    int opt = menu();
    
    if (opt == 1)
        create();
    else if (opt == 2)
        modify();
    else if (opt == 3)
        search();
    else if (opt == 4)
        list();
    else
        menu();
    

    return 0;
}