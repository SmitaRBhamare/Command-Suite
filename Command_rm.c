#include<stdio.h>
#include<unistd.h>
#include<sys/utsname.h>

// ./rmx  FileName
// argv[0]  argv[1]
// argc = 2

/*
  Call the system call unlink

  1. modification: ask : Are you sure? and then delete
  2. Before deleting keep file in tmp and then remove
*/

int main(int argc, char *argv[])
{
  if(argc != 2)
  {
    printf("rm: missing operand\n");
    printf("Use as: ./rmx FileName\n");
    return -1;
  }

  if(access(argv[1], F_OK) == 0)
  {
    if(unlink(argv[1]) == -1)
    {
      printf("Error: Unable to delete %s\n", argv[1]);
      return -1;
    }
    else
    {
      printf("Success: File deleted successfully\n");
    }
  }
  else
  {
    printf("Error:  cannot remove %s: No such File or Directory\n", argv[1]);
    return -1;
  }

  return 0;
}