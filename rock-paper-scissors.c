// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
  srand(time(0));
  // Write C code here

  char arr[] = {'r', 'p', 's'};
  int len = 3;

  int randomindex = rand() % len;
  char randomchar = arr[randomindex];

  printf("ROCK PAPER SEZER GAME\n");
  printf("r = rock, p = paper, s = sezer\n");
  char you;
  scanf("%c", &you);

  printf("computer chose: %c\n", randomchar);

  if (you == randomchar)
  {
    printf("drow");
  }
  else if (you == 'r' && randomchar == 's')
  {
    printf("You win");
  }
  else if (you == 'p' && randomchar == 'r')
  {
    printf("You win");
  }
  else if (you == 's' && randomchar == 'p')
  {
    printf("You win");
  }
  else
  {
    printf("you lose");
  }

  return 0;
}