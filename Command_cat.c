#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

//   ./touchx   FileName.txt 
//    argv[0]   argv[1] 
//    argc = 2

/*
    Accept File Name from command line
    Check whether file is present or not
    if it exist then just return and if not then create the file
    Create Destination File For Writing
*/

#define MAX_BUFFER_SIZE 1024
int main(int argc, char *argv[])
{
  int fdDest = 0;

  if(argc != 2)
  {
    printf("Error: Insufficient Arguments\n");
    printf("Use as: ./catx FileName.txt\n");
    return -1;
  }

  if(access(argv[1], F_OK) == 0)
  {
    printf("cat: %s: No such File or Directory\n", argv[1]);
    return -1;
  }
  else
  {
    int fd = 0;
    fd = open(argv[1], O_RDONLY);
    if(fd < 0)
    {
      printf("Error: Unable to open file: %s\n", argv[1]);
      return -1;
    }

    char Buffer[MAX_BUFFER_SIZE];
    memset(Buffer, '\0', sizeof(Buffer));

    int iRet = 0;

    while((iRet = read(fd, Buffer, sizeof(Buffer))) != 0)
    {
      write(1, Buffer, iRet);
    }

    printf("\n");
    close(fdDest);
  }
  return 0;
}