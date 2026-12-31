# Thay các chữ số bằng ký tự từ danh sách tương ứng

[Đề gốc – String/13](https://www.techiedelight.com/possible-combinations-replacing-given-digits-corresponding-list/)

Mỗi chữ số d chọn một ký tự từ danh sách thứ d. Trong cùng một kết quả, mọi lần xuất hiện của d phải dùng cùng ký tự.

## Input

Dòng đầu chứa n từ 1 đến 9. Tiếp theo là n dòng ký tự ASCII viết liền, đánh số từ 1. Dòng trống là danh sách rỗng. Cuối cùng là một chuỗi chữ số không rỗng từ 1 đến n.

## Output

In mỗi kết quả khác nhau trên một dòng theo thứ tự lựa chọn trong các danh sách. In NONE nếu một chữ số cần dùng có danh sách rỗng. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Loại ký tự lặp trong từng danh sách, giữ thứ tự đầu tiên. Lấy các chữ số phân biệt theo thứ tự xuất hiện trong chuỗi. Quay lui trên các chữ số này và lưu ký tự đã chọn cho từng chữ số. Khi đã gán xong, duyệt chuỗi gốc để in kết quả. Hai cách gán khác nhau luôn cho hai chuỗi khác nhau vì mỗi chữ số được gán đều có mặt trong chuỗi.

## Độ phức tạp

Gọi S là tổng độ dài các danh sách, m là độ dài chuỗi chữ số và P là số kết quả. Thời gian O(S + m + mP), bộ nhớ O(S + m). Độ sâu quay lui tối đa 9.

## Ví dụ

Input

~~~text
3
AB
C
XY
131
~~~

Output

~~~text
AXA
AYA
BXB
BYB
~~~

Hai vị trí ngoài cùng đều mang chữ số 1 nên cùng nhận A hoặc cùng nhận B.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `1 / AAB / 11` → `AA / BB`
- `1 /  / 1` → `NONE`
- `1 / AB / 2` → `INVALID`
- `2 / AB / XY / 22` → `XX / YY`
