
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int tube[2];
char buf[20];
int main(){
pipe(tube);

if(fork()==0){/*fils*/

	close(tube[0]);
	write(tube[1], "bonjour",8);

}
else{/*pere*/

	wait(NULL);

	close(tube[1]);

	read(tube[0], buf, 8);

	printf("%s bien reçu\n", buf);
}
return 0;
}

