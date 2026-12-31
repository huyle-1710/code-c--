# Kiểm tra hai chuỗi có phải là hoán vị của nhau

[Đề gốc – String/7](https://www.techiedelight.com/determine-if-two-strings-are-anagram-or-not/)

Xác định xem có thể sắp xếp lại toàn bộ ký tự của chuỗi thứ nhất để thu được chuỗi thứ hai hay không. Mỗi lần xuất hiện chỉ được dùng một lần.

## Input

Hai dòng ASCII, mỗi dòng chứa một chuỗi có thể rỗng. Phân biệt chữ hoa, chữ thường và tính cả khoảng trắng.

## Output

In YES nếu hai chuỗi là hoán vị của nhau, ngược lại in NO. In INVALID nếu thiếu dòng thứ hai.

## Giải thuật

Nếu độ dài khác nhau, trả lời NO. Đếm số lần xuất hiện của từng ký tự trong chuỗi đầu. Với từng ký tự của chuỗi sau, kiểm tra còn lượt tương ứng rồi giảm bộ đếm. Nếu hết lượt trước khi giảm, trả lời NO. Nếu xử lý hết, số lượt đã dùng bằng độ dài chuỗi đầu nên mọi bộ đếm đều về 0.

## Độ phức tạp

Với hai chuỗi dài n và m, thời gian O(n + m). Bảng đếm 256 ô dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
silent
listen
~~~

Output

~~~text
YES
~~~

Mỗi chuỗi chứa đúng một ký tự e, i, l, n, s và t.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `Hai dòng rỗng` → `YES`
- `aab / aba` → `YES`
- `aab / abb` → `NO`
- `a / A` → `NO`
- `ab / abc` → `NO`
- `a b / ba ` → `YES`
