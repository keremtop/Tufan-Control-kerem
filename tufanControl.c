#include <stdio.h>
#include <stdbool.h>

int main(){
    //Kullanıcıdan veri alınacak.
    float batarya_sicakligi;
    int sarj_yuzdesi, fren_pedali;
    char kapi_durumu;
    bool batarya = true;
    bool sarj = true;
    bool fren = true;
    bool kapi = true;

    printf("Batarya sicakligini giriniz: ");
    scanf("%f", &batarya_sicakligi);
    printf("Sarj yuzdesini giriniz: ");
    scanf("%d", &sarj_yuzdesi);
    printf("Kapi durumunu giriniz. (Acik: A, Kapali: K): ");
    scanf(" %c", &kapi_durumu);
    printf("Fren pedali durumunu giriniz. (1: Basili, 0: Basili degil): ");
    scanf("%d", &fren_pedali);
    //Veriler koşullara göre değerlendirilecek.
    if (batarya_sicakligi>=60) {batarya=false;}
    if (sarj_yuzdesi<=10) {sarj=false;}
    if (kapi_durumu=='A' || kapi_durumu=='a') {kapi=false;}
    if (fren_pedali==0) {fren=false;}
    //Koşulların sonuçları çıktılara yansıtılacak.
    printf("Batarya Sicakligi (Celcius): %f\n", batarya_sicakligi);
    printf("Sarj Yuzdesi (%%): %d\n", sarj_yuzdesi);
    printf("Kapi durumu (A/K): %c\n", kapi_durumu);
    printf("Fren pedali (1: Basili, 0: Degil): %d\n", fren_pedali);

    if(batarya && sarj && kapi && fren){
        printf("SONUC: BASARILI, SISTEM HAZIR. MOTOR BASLATILIYOR...");
    }else{
        printf("SONUC: BASARISIZ, LUTFEN HATALARINIZI KONTROL EDIN.\n");
    }if(!batarya){
        printf("HATA: Motor asiri isindi!\n");
    }if(!sarj){
        printf("HATA: Yeterli sarj bulunmamakta!\n");
    }if(!kapi){
        printf("HATA: Guvenliginiz icin kapiyi kapatiniz!\n");
    }if(!fren){
        printf("HATA: Fren basili degil!\n");
    }
    return 0;
}