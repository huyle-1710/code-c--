# Kiểm tra hai chuỗi đẳng cấu

[Đề gốc – String/10](https://www.techiedelight.com/isomorphic-strings/)

Kiểm tra xem có thể thay thế nhất quán từng ký tự của A để thu được B và ngược lại hay không. Cho phép một ký tự ánh xạ tới chính nó.

## Input

Hai dòng ASCII lần lượt chứa A và B. Cho phép dòng rỗng, phân biệt chữ hoa và chữ thường, giữ nguyên khoảng trắng.

## Output

In YES nếu hai chuỗi đẳng cấu, ngược lại in NO. In INVALID nếu thiếu dòng thứ hai.

## Giải thuật

Loại ngay hai chuỗi khác độ dài. Lưu vị trí gần nhất của từng ký tự trong mỗi chuỗi, đánh số từ 1 và dành 0 cho ký tự chưa gặp. Tại mỗi vị trí, hai ký tự phải có cùng vị trí xuất hiện trước đó. Nếu cả hai mới, chúng tạo một cặp mới. Nếu đã gặp, chúng phải lặp lại đúng cặp cũ. Điều này bảo đảm ánh xạ một-một theo cả hai chiều.

## Độ phức tạp

O(n + m) thời gian cho hai chuỗi dài n và m. Hai bảng 256 phần tử dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
ACAB
XCXY
~~~

Output

~~~text
YES
~~~

A luôn ứng với X, C ứng với C và B ứng với Y.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `Hai dòng rỗng` → `YES`
- `ab / aa` → `NO`
- `aa / ab` → `NO`
- `foo / egg` → `YES`
- `ab / a` → `NO`
- `abc` → `INVALID`
