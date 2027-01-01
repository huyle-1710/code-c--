# Tìm ma trận con có tổng lớn nhất

[Đề gốc – Matrix/14](https://www.techiedelight.com/find-maximum-sum-submatrix-present-given-matrix/)

Chọn một hình chữ nhật không rỗng gồm các hàng và cột liên tiếp có tổng lớn nhất trong ma trận vuông.

## Input

Số nguyên N ≥ 0, tiếp theo là ma trận N hàng N cột. Các ô là số nguyên có dấu 32 bit và các tổng hình chữ nhật nằm trong phạm vi số nguyên có dấu 64 bit.

## Output

In tổng lớn nhất rồi in từng hàng của hình chữ nhật. Nếu hòa, ưu tiên lần lượt biên trên, biên dưới, biên phải và biên trái có chỉ số nhỏ hơn. In EMPTY khi N = 0.

## Giải thuật

Cố định hàng trên rồi mở rộng hàng dưới, cộng dồn giá trị từng cột giữa hai hàng. Lúc này mỗi hình chữ nhật ứng với một đoạn liên tiếp của dãy tổng cột. Dùng thuật toán Kadane để tìm đoạn tốt nhất kết thúc tại từng cột. Nếu tổng trước đó âm thì bắt đầu lại tại cột hiện tại. Khởi tạo đáp án bằng ô đầu tiên để luôn chọn được vùng không rỗng, ngay cả khi mọi ô đều âm.

## Độ phức tạp

Có O(N²) cặp hàng. Mỗi cặp cần O(N) thời gian để cập nhật và quét tổng cột. Tổng thời gian O(N³), bộ nhớ phụ O(N).

## Ví dụ

Input

~~~text
3
-5 -4 -3
-2 4 3
-8 -1 5
~~~

Output

~~~text
11
4 3
-1 5
~~~

Vùng dưới bên phải có tổng 4 + 3 − 1 + 5 = 11.

## Test biên

Dấu / phân cách các dòng.

- `0` → `EMPTY`
- `1 / -8` → `-8 / -8`
- `2 / -5 -1 / -3 -9` → `-1 / -1`
- `2 / 0 0 / 0 0` → `0 / 0`
