# Liệt kê các chuỗi nhị phân từ mẫu có dấu hỏi

[Đề gốc – String/8](https://www.techiedelight.com/find-binary-strings-can-formed-given-wildcard-pattern/)

Thay độc lập mỗi dấu hỏi bằng 0 hoặc 1. Giữ nguyên các chữ số đã cho và liệt kê mọi kết quả khác nhau.

## Input

Một dòng gồm các ký tự 0, 1 và ?.

## Output

In mỗi kết quả trên một dòng theo thứ tự từ điển. Mẫu rỗng sinh một dòng rỗng. In INVALID nếu gặp ký tự khác.

## Giải thuật

Lưu vị trí các dấu hỏi từ trái sang phải và thay chúng bằng 0. Xem các vị trí này như các chữ số của một bộ đếm nhị phân. Sau mỗi lần in, đổi các bit 1 cuối thành 0 rồi đổi bit 0 kế tiếp thành 1. Dừng khi hết vị trí để nhớ sang. Mỗi giá trị của bộ đếm ứng với đúng một kết quả và các ký tự cố định không thay đổi.

## Độ phức tạp

Với n ký tự và k dấu hỏi, cần O((n + 1) × 2^k) thời gian kể cả xuống dòng, O(k) bộ nhớ phụ ngoài mẫu. Chương trình in ngay từng kết quả.

## Ví dụ

Input

~~~text
1?0?
~~~

Output

~~~text
1000
1001
1100
1101
~~~

Hai vị trí tự do lần lượt nhận 00, 01, 10 và 11.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `Dòng rỗng` → `Dòng rỗng`
- `101` → `101`
- `?` → `0 / 1`
- `??` → `00 / 01 / 10 / 11`
- `1?2` → `INVALID`
