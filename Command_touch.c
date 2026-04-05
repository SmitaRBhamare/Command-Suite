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

int main(int argc, char *argv[])
{
  int fdDest = 0;

  if(argc != 2)
  {
    printf("Error: Insufficient Arguments\n");
    printf("Use as: ./touchx FileName.txt\n");
    return -1;
  }

  if(access(argv[1], F_OK) == 0)
  {
    return 0;
  }
  else
  {
    fdDest = creat(argv[1], 0777);
    printf("%d\n", fdDest);
    if(fdDest < 0)
    {
      printf("Error: Unable to create source file: %s\n", argv[1]);
      return -1;
      //_exit(1);
    }

    close(fdDest);
  }
  return 0;
}