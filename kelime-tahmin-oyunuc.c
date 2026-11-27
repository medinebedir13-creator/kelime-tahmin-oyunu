#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<ctype.h>
int main(){
    //KELİME TAHMİN OYUNU
    //Oyuncu oyuna il girdiğinde ekranda " Oyunumuza Hoşgeldiniz " yazsın
    printf("Oyunumuza \n Hoşgeldiniz");
char kelimeler[15][20] = {
    "VERITABANI" , "DERLEYICI" ,"DONANIM" ,"ALGORITMA" , "YAZILIM" ,
    "DONGU", "DEGISKEN" ,"SUNUCU" , "BELLEK" , "ISLETIM" ,
    "YAPAYZEKA" , "TARAYICI" , "ÇEKIRDEK" , "SIBER" , "BULUT"
};
char ipuclari[15][150] = {
    "buyuk miktardaki verilerin düzenli şekilde saklandigi ve yönetildigi sistem",
    "yazdigimiz kodlari bilgisayarin anlayacagi 0 ve 1'lere ceviren program",
    "bilgisayrin elle tutulup gozle gorulebilen fiziksel parcalari",
    "bir problemi cozmek icin kullanilan adim adim yol",
    "bilgisayara ne yapacagini soyeleyen komutlar ve programlar butonu",
    "belirli bir kosul saglandigi surece ayni kodu tekrar calistiran yapi",
    "program calisirken icinde gecici olarak veri sakladimiz hafiza kutusu",
    "ag uzerindeki diger bilgisayarlara veri ve hizmet saglayan guclu bilgisayar",
    "bilgisayar verilerinin gecici veya kalici olarak depolandigi alan",
    "bilgisayar donanimi ile kullanici arasindaki kopruyu kuran ana sistem",
    "insan zekasini taklit ederek ogrenebilen bilgisayar sistemleri",
    "internet sitelerini acip goruntelememizi saglayan uygulama",
    "islemcinin icinde hesaplamalari yapan ana birim",
    "bilgisayar aglari ve dijital sistemlerin guvenligini ifade eden kavram",
    "verilerin fiziksel disk yerine internet üzerinde saklanmasi teknolojisi"

};
srand(time(0));
int secilen = rand() % 15;
printf("ipucu: %s\n",ipuclari[secilen]);//oyundan ipucu verilmesi isteniyor
printf("ipucu 2: Bu kelime %lu harflidir.\n",strlen(kelimeler[secilen]));
char tahmin[15];
int hak = 2;
while(hak > 0){
    //kullanıcıdan tahmin alma
    printf("tahmininizi giriniz:");
    scanf("%s",tahmin);
    for (int i = 0; tahmin[i] != '\0'; i++) 
    {
    tahmin[i] = toupper(tahmin[i]);
    }
    if(strcmp(tahmin, kelimeler[secilen])== 0)
    {
     printf("tebrikler dogru bildiniz\n");
    break;
    }
     else
     {
        printf("yanliş bildiniz\n");
        hak--;
        
     }
    
     if(hak == 0)
     {
        printf("hakkiniz bitti kaybettiniz! dogru cevap: %s\n",kelimeler[secilen]);
     }
}

    return 0;
}