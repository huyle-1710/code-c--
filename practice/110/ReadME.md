# Kiểm tra cây nhị phân cân bằng chiều cao

[Đề gốc – Binary Tree/40](https://www.techiedelight.com/check-given-binary-tree-is-height-balanced-not/)

Kiểm tra xem tại mọi nút, chiều cao hai cây con có chênh lệch nhiều nhất một tầng hay không.

## Input

Nhập cây theo tiền tự (gốc, trái, phải). Mỗi nút là số nguyên 32 bit có dấu. Dùng dấu # cho từng nhánh trống. Các phần tử cách nhau bằng khoảng trắng.

## Output

In YES nếu cây cân bằng, NO nếu có nút vi phạm và INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Lưu các nút theo thứ tự đọc, rồi duyệt ngược để tính chiều cao con trước cha. Nhánh trống cao 0. Nếu chiều cao lớn hơn trừ chiều cao nhỏ hơn vượt 1, trả lời NO ngay. Nếu không, chiều cao nút hiện tại bằng chiều cao lớn hơn cộng 1. Khi duyệt hết, mọi nút đều đã đạt điều kiện.

## Độ phức tạp

Với n nút, thời gian O(n) và bộ nhớ O(n) để lưu cây.

## Ví dụ

Input

~~~text
1 2 3 4 # # # # 5 # 6 # #
~~~

Output

~~~text
NO
~~~

Hai nhánh của gốc cao 3 và 2. Tuy nhiên tại nút 2, hai nhánh cao 2 và 0 nên cây mất cân bằng.

## Test biên

- `#` → `YES`
- `7 # #` → `YES`
- `1 # 2 # #` → `YES`
- `1 #` → `INVALID`
