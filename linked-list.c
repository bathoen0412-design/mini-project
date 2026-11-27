
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 100;
typedef struct node{
    char word[MAX];
    int freq;
    struct node *next;
}dictionary;


void list_add(dictionary *head, const char *w)
{
    for(dictionary *p = *head ; p ; p = p->next){
        if(strcmp(p->word,w) == 0 ){
            p->freq++;
            return ;
        }
    }
        dictionary *n = malloc(sizeof(dictionary));
        strncpy(n->word, w , MAX - 1);
        n->word[MAX - 1] = '\0';
        n->freq = 1;
        n->next = *head;
        *head = n;
}

int list_search(dictionary *head, const char *w)
{
    for(dictionary *p = head; p ; p= p->next)
         if(strcmp(p->word,w) == 0) return p->freq;
         return 0;
}

int list_delete(dictionary *head, const char *w)
{
    dictionary **p = head;
    while(*p){
       if(strcmp((*p)->word , w) == 0){
          dictionary *tmp = *p;
          *p = tmp->next;
          free(tmp);
          return 1;
       }
       p = &(*p)->next;
    }
  return 0;
}


void list_print_alpha(dictionary *head)
{
    int n = 0;
    for(dictionary *p = head ; p ; p = p->next) n++;
    if(n == 0) return ;
    
        


