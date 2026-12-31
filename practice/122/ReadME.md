# Liệt kê các chuỗi chữ từ bàn phím điện thoại

[Đề gốc – String/12](https://www.techiedelight.com/find-possible-combinations-words-formed-from-mobile-keypad/)

Thay mỗi lần bấm phím bằng một chữ cái trên phím đó. Các lần bấm cùng phím được chọn độc lập. Các phím từ 2 đến 9 lần lượt ứng với ABC, DEF, GHI, JKL, MNO, PQRS, TUV và WXYZ.

## Input

Dãy chữ số từ 2 đến 9, có thể viết liền hoặc cách nhau bằng khoảng trắng.

## Output

In mỗi tổ hợp trên một dòng, thay đổi vị trí đầu tiên nhanh nhất. Dãy rỗng sinh một dòng rỗng. In INVALID nếu có ký tự khác ngoài các phím hợp lệ và khoảng trắng.

## Giải thuật

Khởi tạo mỗi vị trí bằng chữ đầu tiên trên phím. Sau khi in, tăng chỉ số chữ ở vị trí đầu tiên. Nếu vượt quá số chữ trên phím, đặt lại chỉ số về 0 và tăng vị trí bên phải. Khi phần nhớ vượt qua vị trí cuối cùng, mọi bộ chỉ số đã xuất hiện đúng một lần.

## Độ phức tạp

Với n phím và P là tích số lựa chọn của từng phím, thời gian O((n + 1) × P) kể cả xuất kết quả. Bộ nhớ O(n).

## Ví dụ

Input

~~~text
23
~~~

Output

~~~text
AD
BD
CD
AE
BE
CE
AF
BF
CF
~~~

Phím 2 lần lượt cho A, B, C trước khi phím 3 chuyển từ D sang E.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `Rỗng` → `Rỗng`
- `7` → `P / Q / R / S`
- `22` → `AA / BA / CA / AB / BB / CB / AC / BC / CC`
- `20` → `INVALID`
