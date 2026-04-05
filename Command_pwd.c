#include<stdio.h>
#include<unistd.h>

// ./pwdx
// argv[0]
// argc = 1

/*
  Call the system call getcwd
  Print the result of get cwd
*/

#define MAX_BUFFER_SIZE 1024

int main()
{
  char Buffer[MAX_BUFFER_SIZE] = {'\0'};

  getcwd(Buffer, sizeof(Buffer));

  if(Buffer ==  NULL)
  {
    perror("");
    return -1;
  }

  printf("%s\n", Buffer);

  return 0;
}