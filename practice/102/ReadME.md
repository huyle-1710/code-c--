# Tính tổng từng đường chéo của cây nhị phân

[Đề gốc – Binary Tree/32](https://www.techiedelight.com/find-diagonal-sum-given-binary-tree/)

Tính tổng các giá trị trên từng đường chéo dốc xuống về bên phải. Gốc thuộc đường 0, con phải cùng đường với cha và con trái sang đường kế tiếp.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng `#` cho từng nhánh rỗng. Các phần tử cách nhau bằng khoảng trắng.

## Output

In các tổng trên một dòng theo chỉ số đường chéo tăng dần. Giữ cả tổng bằng 0. Các số trên cùng dòng cách nhau bằng một dấu cách. In EMPTY nếu cây rỗng và INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Mỗi vị trí chờ đọc trong ngăn xếp mang chỉ số đường chéo bằng số lần rẽ trái từ gốc. Gặp nút thật ở đường d, cộng giá trị vào tổng 64 bit của đường d. Đẩy vị trí con phải mang d rồi con trái mang d + 1 để đọc đúng tiền tự. Dấu # chỉ tiêu thụ một vị trí. Mỗi nút được cộng đúng một lần mà không cần dựng cây.

## Độ phức tạp

O(n) thời gian và O(h) bộ nhớ với n nút, h tầng. Cả số đường chéo và số vị trí chờ đều không vượt quá h + 1.

## Ví dụ

Input

~~~text
1 2 4 # # 5 7 # # # 3 # 6 8 # # #
~~~

Output

~~~text
10 15 11
~~~

Các tổng lần lượt là 1 + 3 + 6, 2 + 5 + 8 và 4 + 7.

## Test biên

- `#` → `EMPTY`
- `-5 # #` → `-5`
- `2147483647 # 2147483647 # #` → `4294967294`
- `1 2 # # -1 # #` → `0 2`
- `1 #` → `INVALID`
