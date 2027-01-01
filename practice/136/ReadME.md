# Tìm mọi chuỗi con là hoán vị của chuỗi mẫu

[Đề gốc – String/26](https://www.techiedelight.com/find-substrings-string-permutation-given-string/)

Tìm tất cả các đoạn liên tiếp có cùng tần suất từng ký tự với mẫu, kể cả các đoạn chồng nhau.

## Input

Hai dòng ASCII lần lượt chứa chuỗi s và mẫu p. Khoảng trắng cũng là ký tự.

## Output

Mỗi dòng ghi chỉ số bắt đầu tính từ 0, một dấu cách và đoạn khớp, theo chỉ số tăng dần. In -1 nếu mẫu rỗng hoặc không có kết quả.

## Giải thuật

Trượt cửa sổ dài tối đa m = |p|. Biến missing đếm tổng số lần xuất hiện còn thiếu so với mẫu. Khi bỏ ký tự mà số lượng trước khi bỏ không vượt nhu cầu, tăng missing. Khi thêm ký tự đang thiếu, giảm missing. Nếu missing bằng 0, cửa sổ đã chứa đủ m ký tự cần thiết và không còn chỗ cho ký tự thừa.

## Độ phức tạp

Với n = |s| và r lần khớp, thời gian O(n + m + r·m) kể cả in các đoạn. Bộ nhớ phụ O(1) cho hai bảng đếm cố định.

## Ví dụ

Input

~~~text
XYYZXZYZXXYZ
XYZ
~~~

Output

~~~text
2 YZX
4 XZY
6 YZX
9 XYZ
~~~

Đoạn YZX xuất hiện ở hai vị trí khác nhau nên được in hai lần.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `aaa / aa` → `0 aa / 1 aa`
- `ab / aab` → `-1`
- `abc / aa` → `-1`
- `abc / Rỗng` → `-1`
- `Rỗng / a` → `-1`
