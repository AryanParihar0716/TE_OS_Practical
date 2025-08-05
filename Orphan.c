#include<stdlib.h>
#include<stdio.h>
#include<sys/wait.h>
#include<unistd.h>
#include<sys/types.h>
int main(){
    pid_t i;
    i=fork();
    if(i==0){
       while(1){
          printf("Child Process pid = %d, ppid=%d\n",(int)getpid(),(int)getppid());
          sleep(3);
        
       }
     
    }
    else{
       printf("Parent is finished");
      
    }
    return 0;
    
}
/*
  Parent is finishedChild Process pid = 7113, ppid=7112
   Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
Child Process pid = 7113, ppid=1460
.
.
.
.
.
.
.
infinitely
*/
