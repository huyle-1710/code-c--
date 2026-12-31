# Tính tổng theo cột dọc của cây nhị phân

[Đề gốc – Binary Tree/30](https://www.techiedelight.com/find-vertical-sum-given-binary-tree/)

Gốc ở cột 0. Mỗi con trái lệch một cột sang trái, mỗi con phải lệch một cột sang phải. Cộng các giá trị cùng cột ở mọi độ sâu.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu, mỗi nhánh rỗng là `#`. Các phần tử cách nhau bằng khoảng trắng.

## Output

In các tổng từ trái sang phải, cách nhau bằng dấu cách. Giữ cả cột có tổng bằng 0. In EMPTY với cây rỗng. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Dịch chỉ số gốc thành n với n là số nút. Vì đường đi có tối đa n − 1 cạnh, mọi chỉ số nằm trong khoảng từ 1 đến 2n − 1. Duyệt danh sách tiền tự để mỗi cha gán cột cho con trước khi con được xét. Cộng giá trị vào ô 64 bit tương ứng và cập nhật hai cột biên. Mỗi bước chỉ đổi một cột, nên giữa hai biên không có cột trống.

## Độ phức tạp

Với n nút, thời gian và bộ nhớ đều là O(n).

## Ví dụ

Input

~~~text
1 2 4 # # 5 # # 3 6 # # 7 # #
~~~

Output

~~~text
4 2 12 3 7
~~~

Cột giữa chứa 1, 5 và 6 nên có tổng 12.

## Test biên

- `#` → `EMPTY`
- `-9 # #` → `-9`
- `5 1 # -5 # # #` → `1 0`
- `2147483647 1 # 2147483647 # # #` → `1 4294967294`
- `1 #` → `INVALID`
