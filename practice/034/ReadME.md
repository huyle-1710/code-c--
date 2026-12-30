# Đảo ngược hoán vị ngay trong mảng

[Đề gốc · Array 45](https://www.techiedelight.com/rearrange-array-such-that-array-index-is-set-to-i/)

Cho hoán vị A của các số từ 0 đến n − 1. Biến đổi tại chỗ để với mỗi giá trị ban đầu A[i] = j, mảng sau khi đổi có giá trị i tại vị trí j.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. In hoán vị nghịch đảo trên một dòng. Nếu có giá trị lặp hoặc nằm ngoài khoảng từ 0 đến n − 1, in INVALID. Với n = 0, in dòng trống.

## Giải thuật

Xem mỗi chỉ số i là một đỉnh có mũi tên trỏ đến A[i]. Hoán vị gồm các chu trình rời nhau. Đảo chiều mọi mũi tên sẽ cho hoán vị nghịch đảo.

Bắt đầu tại một vị trí chưa xử lý. Với mỗi mũi tên từ from đến to, lưu đích tiếp theo trước khi ghi đè ô to. Ghi −from − 1 vào ô này để vừa lưu chỉ số nguồn vừa đánh dấu ô đã xử lý. Cách ghi này biến chỉ số 0 thành −1, tránh nhầm với giá trị chưa xử lý.

Khi quay về điểm xuất phát, chuyển sang chu trình khác. Nếu cần ghi vào một ô đã đánh dấu trước khi khép chu trình, có hai chỉ số cùng trỏ tới ô đó nên dữ liệu không phải hoán vị. Cuối cùng, đổi từng giá trị âm v thành −v − 1.

Mỗi ô được đánh dấu một lần và giải mã một lần. Thời gian O(n), bộ nhớ phụ O(1).

## Ví dụ

Đầu vào

```text
5
1 3 4 2 0
```

Đầu ra

```text
4 0 3 1 2
```

Trong mảng ban đầu, giá trị 0 ở chỉ số 4 và giá trị 1 ở chỉ số 0. Vì vậy hai phần tử đầu của kết quả là 4 và 0.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | Dòng trống |
| 1 0 | 0 |
| 6 2 0 1 4 3 5 | 1 2 0 4 3 5 |
| 3 1 1 0 | INVALID |
| 2 0 2 | INVALID |
