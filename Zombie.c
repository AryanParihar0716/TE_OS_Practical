#include<stdlib.h>
#include<stdio.h>
#include<sys/wait.h>
#include<unistd.h>
#include<sys/types.h>
int main(){
     pid_t pID;
     pID=fork();
     if(pID>0){
         sleep(30);
         printf("Parent Process id is %d\n",getpid());
         printf("In parent process\n");
     }
     else if (pID==0){
       printf("Child Process id is %d parent id is %d\n",getpid(),getppid());
         printf("In Child process\n");
         printf("Child Process Terminate\n");
     }
     return 0;
 
}
/*
   PID    PPID STAT
      1       0 Ss
      2       0 S
      3       2 I<
      ..........
      ..........
      
   6278    6277 Z+
   6280    6259 R+

*/
