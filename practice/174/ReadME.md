# Đếm số phần tử âm trong ma trận đã sắp xếp

[Đề gốc – Matrix/10](https://www.techiedelight.com/count-negative-elements-present-sorted-matrix/)

Đếm số ô có giá trị nhỏ hơn 0 trong ma trận có các hàng và cột không giảm.

## Input

Hai số nguyên không âm M và N, tiếp theo là M hàng, mỗi hàng có N số nguyên có dấu 64 bit. Giá trị không giảm từ trái sang phải và từ trên xuống dưới.

## Output

In tổng số ô âm. Ma trận rỗng cho kết quả 0.

## Giải thuật

Bắt đầu ở góc trên phải. Nếu ô hiện tại không âm, các ô phía dưới trong cùng cột cũng không âm nên bỏ cột này và đi sang trái. Nếu ô hiện tại âm, tất cả các ô từ cột 0 đến cột hiện tại đều âm. Cộng số ô này vào kết quả rồi đi xuống một hàng. Các cột đã bỏ chỉ chứa giá trị không âm ở các hàng chưa xét.

## Độ phức tạp

Mỗi bước loại một hàng hoặc một cột nên phép đếm mất O(M + N) thời gian và O(1) bộ nhớ phụ. Đọc và lưu ma trận cần O(M × N) thời gian và bộ nhớ.

## Ví dụ

Input

~~~text
4 5
-7 -3 -1 3 5
-3 -2 2 4 6
-1 1 3 5 8
3 4 7 8 9
~~~

Output

~~~text
6
~~~

Bốn hàng lần lượt có 3, 2, 1 và 0 ô âm.

## Test biên

Dấu / phân cách các dòng.

- `0 4` → `0`
- `1 3 / -1 0 0` → `1`
- `2 2 / -5 -4 / -3 -1` → `4`
- `2 1 / 0 / 9` → `0`
