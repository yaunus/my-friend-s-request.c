#include<time.h>
#include<stdlib.h>
#include<stdio.h>

int asal_mi(int sayi) {
    if (sayi <= 1) {
        return 0; 
    }
    
    for (int i = 2; i * i <= sayi; i++) {
        if (sayi % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main(){

srand(time(NULL));
int n=rand() % 10+1;
int rastgele_sayilar[n];

for(int i=0;i<n;i++){
    int üretilen_sayi;
    while(1){
        üretilen_sayi=(rand()%101)+1;
        if (asal_mi(i+1)== 0) { 
                if (asal_mi(üretilen_sayi) == 0) {
                    rastgele_sayilar[i] = üretilen_sayi;
                    printf("%d ", rastgele_sayilar[i]);
                    break;
                }
            }
        else { 
                if (asal_mi(üretilen_sayi) == 1) {
                    rastgele_sayilar[i] = üretilen_sayi;
                    printf("%d ", rastgele_sayilar[i]);
                    break;
            }
    }
}
}
}