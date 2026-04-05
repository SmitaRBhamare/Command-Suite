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


void DisplayPermission(mode_t mode)
{
  char Arr[11] = "----------";

  if(S_ISDIR(mode))  Arr[0] = 'd';
  if(S_ISLNK(mode))  Arr[0] = 'l';

  //Regular file permissions
  if(mode & S_IRUSR)  Arr[1] = 'r';
  if(mode & S_IWUSR)  Arr[2] = 'w';
  if(mode & S_IXUSR)  Arr[3] = 'x';

  if(mode & S_IRGRP)  Arr[4] = 'r';
  if(mode & S_IWGRP)  Arr[5] = 'w';
  if(mode & S_IXGRP)  Arr[6] = 'x';

  if(mode & S_IROTH)  Arr[7] = 'r';
  if(mode & S_IWOTH)  Arr[8] = 'w';
  if(mode & S_IXOTH)  Arr[9] = 'x';

  printf("File Permission: %s\n", Arr);
}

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
    DisplayPermission(sobj.st_mode);
  }
  else
  {
    printf("File not found\n");
    return -1;
  }

  return 0;
}