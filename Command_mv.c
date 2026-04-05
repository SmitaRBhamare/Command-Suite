#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

/*
  Accept Source File Name from command line
  Accept Destination File Name from command line
  Open Source File For Reading
  Create Destination File For Writing
  Read the Data from Source File
  Write the Data to Destination File
  close both files
*/

/*
  ./mvx     SourcePath   DestinationPath
  argv[0]   argv[1]              argv[2]
*/ 

int main(int argc, char *argv[])
{

  if(argc != 3)
  {
    printf("Error: Insufficient Arguments\n");
    printf("Use as: ./mvx SourceFileName.txt DestinationFileName.txt\n");
    return -1;
  }

  if(rename(argv[1], argv[2]) == -1)
  {
    printf("Error: Unable to move\n");
    return -1;
  }

  return 0;
}