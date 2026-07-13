#import <cs50.h>
#import <stdio.h>

int main(void)
{
    string answer = get_string("what's your name?");
    printf("hello, %s\n", answer);
}
