#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
typedef struct Node {
    int ch;
    struct Node *pred;
    struct Node *next;
} Node;
Node *head = NULL;
Node *tail = NULL;
void menu_glav(int ke, int cou);
void menu1(void);
void menu2(void);
void menu3(void);
void menu4(void);
void menu5(void);
void menu6(void);
void menu7(void);
void menu8(void);

char _getch() {
    system("stty raw -echo");
    char c = getchar();
    system("stty -raw echo");
    return c;
}
#define CLEAR_SCREEN system("clear")

char* menu[] = {"1. Создание дека","2. Удаление дека","3. Запись элемента в дек","4. Чтение элементов дека","5. Проверка дека на пустоту","6. Определение количества элементов","7. Поиск элемента по значению","8. Выход"};
int count = 0;
int key = 0;

int main() {
    while (1) {
        CLEAR_SCREEN;
        for (int i = 0; i < 8; i++) {
            if (i == count) {
                printf("\x1b[4m%s\n\x1b[0m", menu[i]);
            } else {
                printf("%s\n", menu[i]);
            }
        }

        key = _getch();

        if (key == 'w') {
            count--;
            if (count < 0) count = 0;
            menu_glav(key, count);
        }
        else if (key == 's') {
            count++;
            if (count > 7) count = 7;
            menu_glav(key, count);
        }
        else if (key == '\r') {
            menu_glav(key, count);
            if (count == 7) return 0;
        }
    }
}

void menu_glav(int ke, int cou) {
    CLEAR_SCREEN;
    for (int i = 0; i < 8; i++) {
        if (i == cou) {
            printf("\x1b[4m%s\n\x1b[0m", menu[i]);
        } else {
            printf("%s\n", menu[i]);
        }
    }

    if (ke == '\r') {
        switch (count) {
            case 0: menu1(); break;
            case 1: menu2(); break;
            case 2: menu3(); break;
            case 3: menu4(); break;
            case 4: menu5(); break;
            case 5: menu6(); break;
            case 6: menu7(); break;
            case 7: menu8(); break;
        }
    }
}

void menu1(void) {
    CLEAR_SCREEN;
    if(head!=NULL){
        printf("Дек не инициализирован. Сначала удалите предыдущий. \n");}
    else{
    head = NULL;
    tail = NULL;
    printf("Дек инициализирован\n");
    }
    printf("Для продолжения нажмите Enter: ");
    while (_getch() != '\r');
}

void menu2(void) {
    CLEAR_SCREEN;
    Node *tmp;
    while (head != NULL) {
        tmp = head;
        head = head->next;
        free(tmp);
    }
    tail = NULL;
    printf("Дек удалён\n");
    printf("Для продолжения нажмите Enter: ");
    while (_getch() != '\r');
}

void menu3(void) {
    CLEAR_SCREEN;
    int x, opr;
    printf("Введите значение: ");
    scanf("%d", &x);
    printf("Куда вы хотите вставить элемент? 1 - в начало, 2 - в конец\n ");
    scanf("%d", &opr);

    Node *temp = (Node*)malloc(sizeof(Node));
    temp->ch = x;
    temp->pred = NULL;
    temp->next = NULL;

    if (head == NULL) {
        head = temp;
        tail = temp;
    } else if (opr == 1) {
        temp->next = head;
        head->pred = temp;
        head = temp;
    } else {
        temp->pred = tail;
        tail->next = temp;
        tail = temp;
    }

    printf("Элемент записан в дек\n");
    printf("Для продолжения нажмите Enter: ");
    while (_getch() != '\r');
}

void menu4(void) {
    CLEAR_SCREEN;
    if (head == NULL) {
        printf("Дек пуст\n");
    } else {
        Node *proh = head;
        printf("Содержимое дека:\n");
        while (proh != NULL) {
            printf("%d ", proh->ch);
            proh = proh->next;
        }
    }
    printf("\nДля продолжения нажмите Enter: ");
    while (_getch() != '\r');
}


void menu5(void) {
    CLEAR_SCREEN;
    if (head == NULL)
        printf("Дек пуст\n");
    else
        printf("Дек не пуст\n");
    printf("Для продолжения нажмите Enter: ");
    while (_getch() != '\r');
}

void menu6(void) {
    CLEAR_SCREEN;
    int cnt = 0;
    Node *indic = head;
    while (indic != NULL) {
        cnt++;
        indic = indic->next;
    }
    printf("Количество элементов: %d\n", cnt);
    printf("Для продолжения нажмите Enter: ");
    while (_getch() != '\r');
}

void menu7(void) {
    CLEAR_SCREEN;
    int x, pos = 0;
    bool flag = false;
    Node *indic = head;
    printf("Введите значение для поиска: ");
    scanf("%d", &x);
    while (indic != NULL) {
        pos++;
        if (indic->ch == x) {
            printf("Элемент найден, позиция: %d\n", pos);
            flag = true;
            break;
        }
        indic = indic->next;
    }
    if (not flag)
        printf("Элемент не найден\n");

    printf("Для продолжения нажмите Enter: ");
    while (_getch() != '\r');
}

void menu8(void) {
    CLEAR_SCREEN;
    printf("Выход из программы\n");
}
