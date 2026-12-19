#include <unistd.h>
#include <stdio.h>

int myStrLen(char *text)
{
    int i = 0;
    while (text[i])
        i++;
    return (i + 1);
}

char *notesAndCoinsCalculator(double change)
{
    char *moneyToReturnStr = "";

    while (change > 50)
    {
    }
}

char *noteOrCoinCalculator(double change, double currency)
{
    int numof = 0;
    while (change > currency)
    {
        change -= currency;
        numof++;
    }
}

char *noInput = "This program works either by entering one or two arguments when calling the program. If one argument is supplied a file will either be written or lines will be added to the file, with the number of each note and coin needed to return that amount if it were needed as change. If two arguments are entered the first argumnet should be the cost, the second argument should be the amount paid, the program will write a file or add a line to a file if the file is already present, the change in the number of each note and number of each coin that would be needed.\n";

int main(int ac, char **av)
{
    char *noInput = "This program works either by entering one or two arguments when calling the program. If one argument is supplied a file will either be written or a line will be added to the file, with the number of each note and coin needed to return that amount if it were needed as change. If two arguments are entered the first argumnet should be the cost, the second argument should be the amount paid, the program will write a file or add a line to a file if the file is already present, the change in the number of each note and number of each coin that would be needed.";

    int noInputLength = myStrLen(noInput);

    if (ac == 2)
    {
        FILE *output = fopen("fileName.txt", "a");

        return 0;
    }
    else
    {
        write(1, noInput, noInputLength);
    }
}