#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<dirent.h>

//   ./ls       -i
//    argv[0]  argv[1]
//    argc = 2


/*
  Open the current directory(".")
  Read all entries from that directory
  print the names of files
  Close the directory
*/

int main(int argc, char *argv[])
{
  int Option = 0;
  //1 : ls -a
  //2 : ls -i

  if(argc == 1)
  {
    Option = 1;
  }
  else if(strcmp(argv[1], "-a") == 0)
  {
    Option = 1;
  }
  else if(strcmp(argv[1], "-i") == 0)
  {
    Option = 2;
  }

  char *path = ".";

  DIR *dp = NULL; // inbuild structure present in dirent library

  dp = opendir(path);
  if(dp == NULL)
  {
    printf("Unable to open directory\n");
  }

  struct dirent *dobj;

  // if(Option == 1)
  // {
  //   while((dobj = readdir(dp)) != NULL)
  //   {
  //     printf("%s\n", dobj->d_name);
  //   }
  // }
  // else if(Option == 2)
  // {
  //   while((dobj = readdir(dp)) != NULL)
  //   {
  //     printf("%d\t%s\n", dobj->d_ino, dobj->d_name);
  //   }
  // }
  // else
  // {
  //   printf("Error: There is no such option\n");
  // }

  while((dobj = readdir(dp)) != NULL)
  {
    if(Option == 1)
    {
      printf("%s\n", dobj->d_name);
    }
    else if(Option == 2)
    {
      printf("%ld\t%s\n", dobj->d_ino, dobj->d_name);
    }
    else
    {
      printf("Error: There is no such option\n");
    }
  }


  closedir(dp);
  
  return 0;
}