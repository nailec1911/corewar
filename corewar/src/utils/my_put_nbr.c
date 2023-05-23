/*
** EPITECH PROJECT, 2022
** my_put_nbr
** File description:
** put number
*/

void my_putchar(char c);

int my_put_nbr(int valeur)
{
    int num = 0;

    if (valeur >= 10) {
        num = valeur % 10;
        valeur = valeur / 10;
        my_put_nbr(valeur);
        my_putchar(num + 48);
    } else {
        my_putchar(valeur + 48);
    }
    return 0;
}
