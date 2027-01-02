# Đếm đường đi có tổng chi phí đúng bằng K

[Đề gốc – Matrix/29](https://www.techiedelight.com/counting-paths-on-grid-to-reach-destination-cell/)

Đi từ góc trên trái đến góc dưới phải, mỗi bước sang phải hoặc xuống một ô. Tổng chi phí gồm cả ô đầu và ô cuối.

## Input

Dòng đầu ghi M, N và K. Tiếp theo là M hàng, mỗi hàng có N chi phí. K và các chi phí là số nguyên không âm trong phạm vi số nguyên có dấu 64 bit.

## Output

In chính xác số đường đi có tổng bằng K. In 0 nếu ma trận rỗng hoặc không có đường phù hợp.

## Giải thuật

Mỗi cột lưu bảng ánh xạ từ tổng chi phí đến số đường đi. Khởi tạo một đường rỗng có tổng 0 trước ô đầu. Tại mỗi ô, cộng chi phí ô vào từng tổng từ phía trên và bên trái. Cộng số cách khi hai tổng mới trùng nhau vì hai hướng đi cuối khác nhau. Bỏ tổng vượt K vì chi phí không âm. Để tránh tràn, so sánh với K trừ chi phí trước khi cộng và lưu số cách bằng chuỗi chữ số theo thứ tự ngược.

## Độ phức tạp

Gọi S là số tổng khác nhau lớn nhất được lưu tại một ô (ít nhất lấy 1), D là số chữ số lớn nhất của số cách. Thời gian O(MNS(log(S + 1) + D)), bộ nhớ O(NSD).

## Ví dụ

Input

~~~text
4 4 25
4 7 1 6
5 7 3 9
3 2 1 2
7 1 6 3
~~~

Output

~~~text
2
~~~

Hai đường thỏa mãn lần lượt đi xuống, phải, phải, xuống, phải, xuống và phải, phải, xuống, xuống, xuống, phải.

## Test biên

Dấu / phân cách các dòng.

- `1 1 5 / 5` → `1`
- `1 1 0 / 5` → `0`
- `2 2 0 / 0 0 / 0 0` → `2`
- `1 2 9223372036854775807 / 9223372036854775807 1` → `0`
