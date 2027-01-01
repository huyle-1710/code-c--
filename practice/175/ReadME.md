# Tìm mọi vị trí của một giá trị trong ma trận tăng theo hàng và cột

[Đề gốc – Matrix/11](https://www.techiedelight.com/report-all-occurrences-of-an-element-in-sorted-matrix/)

Liệt kê tất cả các ô có giá trị bằng X. Mỗi hàng và mỗi cột tăng nghiêm ngặt, nhưng X có thể xuất hiện ở các hàng và cột khác nhau.

## Input

Dòng đầu chứa số hàng M ≥ 0, số cột N ≥ 0 và X. Tiếp theo là M hàng, mỗi hàng có N số nguyên. X và các phần tử là số nguyên có dấu 64 bit. Ma trận tăng nghiêm ngặt từ trái sang phải và từ trên xuống dưới.

## Output

In mỗi cặp chỉ số hàng và cột trên một dòng, cách nhau một dấu cách, theo thứ tự hàng tăng dần. Chỉ số bắt đầu từ 0. In -1 nếu không tìm thấy.

## Giải thuật

Xét góc trên phải của phần ma trận còn lại. Nếu giá trị lớn hơn X, bỏ cột vì các ô bên dưới còn lớn hơn. Nếu nhỏ hơn X, bỏ hàng vì các ô bên trái còn nhỏ hơn. Nếu bằng X, in tọa độ và bỏ cả hàng lẫn cột. Điều kiện tăng nghiêm ngặt đảm bảo không còn ô nào bằng X trên hàng và cột vừa bỏ.

## Độ phức tạp

Tìm và in mọi vị trí mất O(M + N) thời gian, dùng O(1) bộ nhớ phụ. Đọc và lưu ma trận cần O(M × N) thời gian và bộ nhớ.

## Ví dụ

Input

~~~text
4 5 3
-4 -3 -1 3 5
-3 -2 2 4 6
-1 1 3 5 8
3 4 7 8 9
~~~

Output

~~~text
0 3
2 2
3 0
~~~

Ba ô chứa 3 nằm ở ba hàng và ba cột khác nhau.

## Test biên

Dấu / phân cách các dòng.

- `2 0 1` → `-1`
- `1 1 -9 / -9` → `0 0`
- `1 3 2 / 1 3 5` → `-1`
- `2 2 0 / -1 0 / 0 1` → `0 1 / 1 0`
