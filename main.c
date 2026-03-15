#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void compress();
void decompress();

int main(int argc, char* argv[]){
  if(argc != 2){
    printf("Uasge: %s [compress|decompress]",argv[0]);
    exit(-1);
  }
  if(!strcmp(argv[1],"compress")){
    compress();
  }else if(!strcmp(argv[1],"decompress")){
    decompress();
  }else{
    printf("Uasge: %s [compress|decompress]",argv[0]);
    exit(-1);

  }

  return 0;
}

void compress(){
  int seen_char = getchar();
  int next_char;
  int repeat_cnt=1;
  while((next_char = getchar()) != EOF){
    if(next_char == seen_char){
      repeat_cnt++;
      if(repeat_cnt >= 255){
        putchar(seen_char);
        putchar(repeat_cnt);
        repeat_cnt=0;
      }
    }else{
        putchar(seen_char);
        putchar(repeat_cnt);
        repeat_cnt=1;
        seen_char=next_char;
    }
  }
  putchar(seen_char);
  putchar(repeat_cnt);
}

void decompress(){
  while(1){
    int c = getchar();
    if(c == EOF) break;
    int n = getchar();
    if(n == EOF) break;
    for(int i=0;i<n;i++){
      putchar(c);
    }
  } 
  return; 
}
