#include <stdio.h>
#include <stdlib.h>

struct Contact {
    
    char *firstname;
    char *lastname;
    char *email;
};

int menu() {
    int x;
    printf("Was moechten Sie tun?\n(1) Kontakt anlegen\n(2) Kontakt bearbeiten\n(3) Kontakt suchen\n(4) Kontakte auflisten\n");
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
    scanf("%s", &c->firstname);
    printf("Geben Sie den Nachnamen ein:\n");
    scanf("%s", &c->lastname);
    printf("Geben Sie die E-Mail ein:\n");
    scanf("%s", &c->email);
}

// list() {

// }

// modify() {

// }

// search() {

// }

int main()
{
    struct Contact c[80];
    int i = 0;

    int opt = menu();
    
    if (opt == 1) {
        create(&c[i]);
        i++;
    }
    // else if (opt == 2)
        // modify();
    // else if (opt == 3)
        // search();
    // else if (opt == 4)
        // list();
    // else
        // menu();
    i--;
    printf("%s\n", c[i].firstname);
    printf("%s\n", c[i].lastname);
    printf("%s\n", c[i].email);

    return 0;
}