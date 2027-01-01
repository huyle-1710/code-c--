# Tính tổng ma trận con trong thời gian hằng số

[Đề gốc – Matrix/12](https://www.techiedelight.com/calculate-sum-elements-sub-matrix-constant-time/)

Trả lời nhiều truy vấn tổng các ô trong hình chữ nhật xác định bởi góc trên trái và góc dưới phải, tính cả hai biên.

## Input

Hai số nguyên không âm M, N và ma trận M hàng N cột. Sau ma trận, đọc từng bộ p q r s đến hết dữ liệu. Chỉ số bắt đầu từ 0. Góc trên trái là (p, q), góc dưới phải là (r, s). Các ô là số nguyên có dấu 32 bit và các tổng hình chữ nhật nằm trong phạm vi số nguyên có dấu 64 bit.

## Output

Mỗi truy vấn in một dòng chứa tổng. In INVALID nếu tọa độ ngoài ma trận hoặc hai góc bị đảo thứ tự.

## Giải thuật

Tạo bảng P với P[i][j] là tổng của i hàng đầu và j cột đầu trong phần giao nhau. Hàng 0 và cột 0 của bảng chứa toàn số 0. Cộng dồn từng hàng và cộng thêm phần phía trên để xây dựng bảng. Với các hàng p đến r, tổng của t cột đầu là S(t) = P[r+1][t] − P[p][t]. Lấy S(s+1) − S(q) để loại các cột nằm bên trái hình chữ nhật.

## Độ phức tạp

Với M, N dương, tạo bảng mất O(M × N) thời gian và bộ nhớ. Mỗi truy vấn mất O(1) thời gian.

## Ví dụ

Input

~~~text
5 5
0 2 5 4 1
4 8 2 3 7
6 3 4 6 2
7 3 1 8 3
1 5 7 9 4
1 1 3 3
~~~

Output

~~~text
38
~~~

Ba hàng trong vùng truy vấn có tổng lần lượt là 13, 13 và 12.

## Test biên

Dấu / phân cách các dòng.

- `1 1 / -7 / 0 0 0 0` → `-7`
- `1 2 / 4 5 / 0 0 0 1 / 0 1 0 1` → `9 / 5`
- `0 0 / 0 0 0 0` → `INVALID`
- `1 2 / 1 2 / 0 1 0 0` → `INVALID`
