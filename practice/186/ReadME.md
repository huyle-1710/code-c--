# Xoay tại chỗ ma trận vuông 180 độ

[Đề gốc – Matrix/22](https://www.techiedelight.com/inplace-rotate-matrix-180-degrees/)

Xoay ma trận vuông 180° quanh tâm mà không tạo thêm ma trận kết quả.

## Input

Dòng đầu ghi kích thước N không âm. Tiếp theo là N hàng, mỗi hàng gồm N số nguyên có dấu 64 bit.

## Output

In N hàng của ma trận đã xoay, cách các số bằng một dấu cách. Nếu N bằng 0 thì không in gì.

## Giải thuật

Đảo thứ tự các hàng rồi đảo thứ tự phần tử trong từng hàng. Với chỉ số bắt đầu từ 0, hai thao tác đưa ô (i, j) đến (N − 1 − i, N − 1 − j), đúng vị trí đối xứng qua tâm. Khi N lẻ, hàng giữa cũng được đảo và ô chính giữa đứng yên.

## Độ phức tạp

Thời gian O(N²). Ngoài ma trận đầu vào, phép xoay dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
3
1 2 3
4 5 6
7 8 9
~~~

Output

~~~text
9 8 7
6 5 4
3 2 1
~~~

Hai góc 1 và 9 đổi chỗ, còn số 5 giữ nguyên vị trí.

## Test biên

Dấu / phân cách các dòng.

- `1 / -7` → `-7`
- `2 / 1 2 / 3 4` → `4 3 / 2 1`
- `2 / 0 -1 / -1 0` → `0 -1 / -1 0`
