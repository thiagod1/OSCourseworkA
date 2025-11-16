#include <_stdio.h>
#include <readline/readline.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

// Commit test
char *cell_read_line(void) {
  char *buf;
  size_t bufsize;
  char cwr[BUFSIZ]; // Current Working Directory (BUFSIZ = 1024kb)

  buf = NULL;

  getcwd() printf("shell> ");
  if (getline(&buf, &bufsize, stdin) == 1) {
    if (feof(stdin))
      printf("[EOF]");
    else
      printf("Getline failed");
    printf("%s\n", buf);
  }

  return buf;
}

int main(int ac, char **av) {
  char *line;
  while (1) {
    // get line
    line = cell_read_line();
    printf("%s\n", line);
    // get token

    //
  }
  (void)ac;
  int status;

  // child proccess
  if (fork() == 0) {
    // replace the current process image with a new proccess image
    // v for "vector " p for "path"
    // Takes an array of arguments and uses PATH to find the executable
    // char **av = {"ls", "-la", NULL}
    // execvp  ("ls", av);
    execvp(av[1], av + 1);
  }
  wait(&status);
  return EXIT_SUCCESS;
}
