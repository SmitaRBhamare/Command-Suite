#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<sys/stat.h>

//   ./statx   FileName.txt 
//    argv[0]   argv[1] 
//    argc = 2

/*
    Accept File Name from command line
    Call access to check existance of file
    If not exist then return error
    If exist then Display the metadata
*/

int main(int argc, char *argv[])
{
  if(argc != 2)
  {
    printf("Error: missing operand\n");
    printf("Use as: ./statx FileName.txt\n");
    return -1;
  }

  if(access(argv[1], F_OK) == 0)
  {

    struct stat sobj;
    int iRet = 0;

    iRet = stat(argv[1], &sobj);

    if(iRet == -1)
    {
      printf("Error: Unable to fetch statistical information\n");
      return -1;
    }

    printf("File name: %s\n", argv[1]);
    printf("File Size: %ld\n", (long)sobj.st_size);
    printf("Inode number: %ld\n", (long)sobj.st_ino);
  }
  else
  {
    printf("File not found\n");
    return -1;
  }

  return 0;
}