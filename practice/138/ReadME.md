# Liệt kê tất cả hoán vị của chuỗi

[Đề gốc – String/28](https://www.techiedelight.com/find-permutations-given-string/)

Sắp xếp lại toàn bộ ký tự theo mọi cách có thể. Đề gốc cho các ký tự phân biệt. Chương trình cũng xử lý được ký tự lặp.

## Input

Một dòng chứa chuỗi ASCII, kể cả khoảng trắng.

## Output

In mỗi hoán vị khác nhau trên một dòng theo thứ tự từ điển. Chuỗi rỗng có một hoán vị rỗng.

## Giải thuật

Sắp xếp tăng dần để bắt đầu từ hoán vị nhỏ nhất. Sau mỗi lần in, dùng next_permutation để chuyển sang hoán vị lớn hơn gần nhất. Hàm dừng quá trình khi không còn cách sắp xếp nào lớn hơn. Mỗi kết quả chỉ được in một lần, kể cả khi có ký tự trùng nhau.

## Độ phức tạp

Với n ký tự và P hoán vị khác nhau, thời gian O(n log n + P·n) khi n ≥ 1. Nếu các ký tự phân biệt thì P = n!. Bước sắp xếp dùng O(log n) ngăn xếp, bước sinh từng hoán vị dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
ABC
~~~

Output

~~~text
ABC
ACB
BAC
BCA
CAB
CBA
~~~

Mỗi cách chọn ký tự đầu tiên còn hai cách sắp xếp phần đuôi, tổng cộng 6 kết quả.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `x` → `x`
- `baa` → `aab / aba / baa`
- `zz` → `zz`
- `Rỗng` → `Rỗng`
