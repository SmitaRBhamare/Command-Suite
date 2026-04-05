#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<dirent.h>

//   ./ls
//    argv[0]
//    argc = 1


/*
  Open the current directory(".")
  Read all entries from that directory
  print the names of files
  Close the directory
*/

int main(int argc, char *argv[])
{
  char *path = ".";

  DIR *dp = NULL; // inbuild structure present in dirent library

  dp = opendir(path);
  if(dp == NULL)
  {
    printf("Unable to open directory\n");
  }

  struct dirent *dobj;

  while((dobj = readdir(dp)) != NULL)
  {
    printf("%s\n", dobj->d_name);
  }

  closedir(dp);
  
  return 0;
}