# Mã hóa độ dài loạt ký tự (RLE)

[Đề gốc – String/22](https://www.techiedelight.com/run-length-encoding-rle-data-compression-algorithm/)

Thay từng đoạn liên tiếp gồm các ký tự giống nhau bằng số lần lặp và ký tự đó.

## Input

Một dòng ASCII, có thể rỗng. Phân biệt chữ hoa, chữ thường và giữ khoảng trắng.

## Output

In các cặp số lần lặp và ký tự nối liền nhau, kể cả khi số lần bằng 1. Với đầu vào chứa chữ số, định dạng này có thể gây nhập nhằng khi giải mã. Bài chỉ yêu cầu mã hóa.

## Giải thuật

Đặt start ở đầu đoạn chưa xử lý. Dịch end tới ký tự khác đầu tiên hoặc cuối chuỗi. Độ dài đoạn bằng end − start. In độ dài rồi in ký tự ở start, sau đó gán start bằng end. Các đoạn không giao nhau và phủ hết chuỗi.

## Độ phức tạp

O(n) thời gian cho n ký tự vì mỗi đoạn được quét một lần và số chữ số của độ dài không vượt quá chính độ dài đó. In trực tiếp nên chỉ dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
ABBCCCD
~~~

Output

~~~text
1A2B3C1D
~~~

Đoạn BB được ghi thành 2B và đoạn CCC thành 3C.

## Test biên

“Rỗng” biểu thị một dòng trống.

- `Rỗng` → `Rỗng`
- `Z` → `1Z`
- `AAAAAAAAAAAA` → `12A`
- `ABA` → `1A1B1A`
- `11122` → `3122`
