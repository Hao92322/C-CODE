#include <stdio.h>
#include <stdint.h>
// Nguyen Kha Gia Hao MSSV 2411110087
// Dùng union để ánh xạ bit giữa uint32_t và float
union IEEE754Converter {
    uint32_t hex;
    float value;
};

int main() {
    // Nhập giá trị hex cần kiểm tra
    union IEEE754Converter num;

    // Kiểm tra câu a
    num.hex = 0x420C0000;
    printf("cau a) Hex: 0x%08X => Float: %.6f\n", num.hex, num.value);

    // Kiểm tra câu b
    num.hex = 0xC2B40000;
    printf("Cau b) Hex: 0x%08X => Float: %.6f\n", num.hex, num.value);

    // Kiểm tra câu c
    num.hex = 0x41A00000;
    printf("cau c) Hex: 0x%08X => Float: %.6f\n", num.hex, num.value);

    // Kiểm tra câu d
    num.hex = 0xC1000000;
    printf("cau d) Hex: 0x%08X => Float: %.6f\n", num.hex, num.value);
    printf("Nguyen Kha Gia Hao Msss 2411110087");
    return 0;
}
