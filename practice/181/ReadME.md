# Tô màu vùng liên thông (Flood Fill)

[Đề gốc – Matrix/17](https://www.techiedelight.com/flood-fill-algorithm/)

Đổi màu mọi ô có thể đi tới từ ô xuất phát qua các ô cùng màu ban đầu. Cho phép đi theo cả tám hướng.

## Input

Dòng đầu ghi R và C. Tiếp theo là R hàng gồm C ký tự màu ASCII không chứa khoảng trắng. Dòng cuối ghi hàng x, cột y (tính từ 0) và ký tự màu mới.

## Output

In ma trận sau khi tô, mỗi hàng trên một dòng, các ký tự viết liền. Giữ nguyên nếu tọa độ ngoài ảnh hoặc màu mới trùng màu cũ.

## Giải thuật

Lưu màu gốc rồi tô ô xuất phát. Dùng ngăn xếp duyệt các ô kề cạnh hoặc kề góc còn mang màu gốc. Tô ngay khi đưa vào ngăn xếp để mỗi ô chỉ được thêm một lần. Các vùng cùng màu bị ngăn cách sẽ được giữ nguyên.

## Độ phức tạp

Thời gian O(RC) gồm cả đọc và in ảnh. Bộ nhớ O(RC) với ảnh có ít nhất một cột.

## Ví dụ

Input

~~~text
3 4
ABBA
BABB
AABB
0 0 X
~~~

Output

~~~text
XBBA
BXBB
XXBB
~~~

Ô A ở góc trên bên phải tách biệt. Ba ô A phía dưới nối với góc trên bên trái qua đường chéo.

## Test biên

Dấu / phân cách các dòng.

- `1 1 / A / 0 0 B` → `B`
- `1 2 / AA / 0 0 A` → `AA`
- `1 2 / AB / -1 1 C` → `AB`
- `2 2 / AB / BA / 1 1 X` → `XB / BX`
