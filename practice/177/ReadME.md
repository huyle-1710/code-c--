# Tìm ma trận con K × K có tổng lớn nhất

[Đề gốc – Matrix/13](https://www.techiedelight.com/find-maximum-sum-submatrix-in-given-matrix/)

Tìm hình vuông gồm K hàng và K cột liên tiếp có tổng lớn nhất.

## Input

Dòng đầu gồm M, N và K, tiếp theo là ma trận M hàng N cột. Các ô là số nguyên có dấu 32 bit và các tổng hình chữ nhật nằm trong phạm vi số nguyên có dấu 64 bit.

## Output

In tổng lớn nhất trên dòng đầu, sau đó in K hàng của hình vuông. Nếu hòa, chọn góc trên trái có chỉ số hàng nhỏ nhất rồi đến cột nhỏ nhất. In EMPTY nếu K ≤ 0 hoặc K vượt một trong hai kích thước.

## Giải thuật

Giữ tổng K hàng gần nhất cho từng cột. Mỗi khi xuống một hàng, trừ hàng vừa rời cửa sổ rồi cộng hàng mới. Khi đủ K hàng, trượt một cửa sổ rộng K cột qua dãy tổng này. Mỗi tổng cửa sổ ứng với đúng một hình vuông. Ghi nhận hình vuông đầu tiên kể cả khi tổng âm và chỉ thay thế khi có tổng lớn hơn.

## Độ phức tạp

Thời gian O(M × N) vì mỗi hàng cần hai lượt duyệt theo cột. Bộ nhớ phụ O(N) ngoài ma trận đầu vào.

## Ví dụ

Input

~~~text
5 5 2
3 -4 6 -5 1
1 -2 8 -4 -2
3 -8 9 3 1
-7 3 4 2 7
-3 7 -5 7 -6
~~~

Output

~~~text
18
9 3
4 2
~~~

Bốn ô 9, 3, 4 và 2 tạo hình vuông có tổng 18.

## Test biên

Dấu / phân cách các dòng.

- `1 2 1 / -8 -3` → `-3 / -3`
- `2 2 2 / 1 2 / 3 4` → `10 / 1 2 / 3 4`
- `1 1 2 / 5` → `EMPTY`
- `1 1 0 / 3` → `EMPTY`
