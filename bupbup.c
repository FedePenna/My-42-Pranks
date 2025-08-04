//Credits to Eutrius in 42 Rome for showing this first joke
#include <signal.h>
#include <unistd.h>

static volatile int kr = 1;

void handler(int d)
{
	kr = 1;
	(void)d;
}

int	main()
{
	signal(SIGINT, handler);
	while(kr)
	{
		write(STDOUT_FILENO, "\a", 2);
	}
}

/* this joke's purpose is really to make noise and block the terminal, newbies such as piscinants won't know how to fix that if you put it at the shell's launch*/
