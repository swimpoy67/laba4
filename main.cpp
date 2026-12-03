
#include <stdio.h>
#include <stdlib.h>
#include <string.h>



struct User
{
    int id;
    char Name[100];
    char Surname[100];
    double raiting;
};

int main()
{
    //Объявление
    struct User user0;
    //Способы инициализировать структуру
    strcpy(user0.Name, "Иван");
    strcpy(user0.Surname, "Иванов");
    user0.id = 0;
    user0.raiting = 2.0;

    struct User user1 = {1, "Владимир", "Кулиев", 5.0};

    // Размер структуры
    int size = sizeof(user1);
    printf("Размер структуры  %d \n",size);

    //Вывод Тексур
    printf("Вывод текстур \n");
    printf("Пользователь %d - %s %s. Рейтинг %.1lf \n", user0.id, user0.Name, user0.Surname, user0.raiting);
    printf("Пользователь %d - %s %s. Рейтинг %.1lf \n", user1.id, user1.Name, user1.Surname, user1.raiting);
    // Текстуры могут присваивать значение друг друга
    user0 = user1;
    printf("\nТекстуры могут присваивать значение друг друга\n");
    printf("Пользователь %d - %s %s. Рейтинг %.1lf \n", user0.id, user0.Name, user0.Surname, user0.raiting);

    //Работа с указателями
     printf("Работа с указателями \n");
    struct User *ptrA = nullptr;
    ptrA = &user0;
    ptrA->raiting=4.5;
    // также хотелось бы отметить что ptrA->raiting это сокращение (*ptrA).raiting
    printf("Пользователь %d - %s %s. Рейтинг %.1lf \n", ptrA->id, ptrA->Name, ptrA->Surname, ptrA->raiting);


    //Выделим динамическую памать
    printf("Создадим стуктуру юзер через динмачискую память \n");
    struct User *ptrB = nullptr;

    ptrB = (User*) malloc(sizeof(User));
    //Получилось что мы в куче выдели 216 байт
    (*ptrB).raiting = 2.3;
    (*ptrB).id = 3;
    strcpy((*ptrB).Name, "Константин");
    strcpy((*ptrB).Surname, "Поткин");
    printf("Пользователь %d - %s %s. Рейтинг %.1lf \n", (*ptrB).id, (*ptrB).Name, (*ptrB).Surname, (*ptrB).raiting);



    free(ptrB);



}
