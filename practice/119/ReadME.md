# Liệt kê các chuỗi xen kẽ từ hai chuỗi

[Đề gốc – String/9](https://www.techiedelight.com/find-interleavings-of-given-strings/)

Dùng hết ký tự của hai chuỗi A và B, giữ nguyên thứ tự tương đối của các ký tự lấy từ từng chuỗi.

## Input

Hai dòng ASCII lần lượt chứa A và B. Cho phép dòng rỗng, phân biệt chữ hoa và chữ thường, giữ nguyên khoảng trắng.

## Output

In mỗi kết quả khác nhau một lần theo thứ tự từ điển, mỗi chuỗi một dòng. Hai chuỗi rỗng cho một dòng rỗng. In INVALID nếu thiếu dòng thứ hai.

## Giải thuật

Với một tiền tố dài d, lưu mọi số i có thể là lượng ký tự đã dùng từ A. Khi đó đã lấy d − i ký tự từ B. Thử ký tự kế tiếp của B rồi của A, lần lượt chuyển sang i và i + 1. Gom các trạng thái theo ký tự được nối thêm. Vì các i được duyệt tăng dần, chỉ cần bỏ chỉ số trùng ở cuối mỗi nhóm.

Dùng ngăn xếp duyệt từng nhóm theo thứ tự ký tự. Mỗi tiền tố có đúng một nhánh cho mỗi ký tự tiếp theo, nên không in trùng dù nhiều cách chọn tạo ra cùng chuỗi.

## Độ phức tạp

Gọi N là tổng độ dài, k là độ dài chuỗi ngắn hơn, P là số tiền tố phân biệt kể cả rỗng, R là số kết quả. Với bảng chữ cái cố định, thời gian O(P(k + 1) + RN), bộ nhớ O((N + 1)(k + 1)).

## Ví dụ

Input

~~~text
AB
AC
~~~

Output

~~~text
AABC
AACB
ABAC
ACAB
~~~

Hai cách lấy chữ A đầu tiên đều có thể tạo AABC, nhưng chuỗi này chỉ được in một lần.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `Hai dòng rỗng` → `Dòng rỗng`
- `aa / a` → `aaa`
- `a / b` → `ab / ba`
- `abc` → `INVALID`
