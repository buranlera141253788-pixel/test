#include <string.h>
int main(int argc, char **argv)
{
 char nameLast[255];
 printf("Enter your name: ");
 fgets(nameLast, 255, stdin);
 printf("length = %d\n", strlen((nameLast)); /* debug line */
 name[strlen((nameLast)-1] = '\0'; /* remove the newline at the end */
 
 printf("Vnesla izmeneniy v vetcu master");
 printf("Vnesla izmeneniy v file - Alexandra Bogatyreva");

 return 0;
}
