#include <stdio.h>

int main() {
    
    // Değişkenlerin tanımlanması
    // double tipi, ondalıklı sayılarla (gerçek sayılar) çalışmak için kullanılır.
    double yatirimGetirisi;
    double risksizFaizOrani;
    double standartSapma;
    double sharpeOrani;

    // 1. Kullanıcıdan verilerin alınması
    printf("Sharpe Oranı Hesaplayıcı\n");
    
    // Not: Yüzde değerlerini 15, 5, 12 gibi doğrudan giriniz (0.15 değil).
    
    printf("Lütfen yatırım getirisini (örn: 15): ");
    scanf("%lf", &yatirimGetirisi);

    printf("Lütfen risksiz faiz oranını (örn: 5): ");
    scanf("%lf", &risksizFaizOrani);

    printf("Lütfen portföyün standart sapmasını (örn: 12): ");
    scanf("%lf", &standartSapma);

    // 2. Sharpe Oranı Hesaplaması
    // Formül: (Yatırım Getirisi - Risksiz Faiz Oranı) / Standart Sapma
    
    // Standart sapmanın sıfır olma durumunu kontrol et (bölme hatasını önlemek için)
    if (standartSapma == 0) {
        printf("\nHata: Standart sapma (risk) 0 olamaz. Sıfıra bölme hatası.\n");
    } else {
        sharpeOrani = (yatirimGetirisi - risksizFaizOrani) / standartSapma;

        // 3. Sonucun ekrana yazdırılması
        // %.2f: Ondalıklı sayıyı virgülden sonra 2 basamak gösterecek şekilde formatlar
        printf("\n--- Sonuç ---\n");
        printf("Hesaplanan Sharpe Oranı: %.2f\n", sharpeOrani);

        // Değerlendirme (Ek Bilgi)
        if (sharpeOrani >= 3.0) {
            printf("Değerlendirme: Mükemmel (3+)\n");
        } else if (sharpeOrani >= 2.0) {
            printf("Değerlendirme: Çok İyi (2-2.99)\n");
        } else if (sharpeOrani >= 1.0) {
            printf("Değerlendirme: İyi (1-1.99)\n");
        } else {
            printf("Değerlendirme: Zayıf (1'in altında)\n");
        }
    }

    return 0;
}