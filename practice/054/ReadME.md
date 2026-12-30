# Ghép hai số có tổng lớn nhất từ các chữ số trong mảng

[Đề gốc](https://www.techiedelight.com/find-two-numbers-maximum-sum-array-digits/)

Dùng mỗi chữ số đúng một lần để ghép hai số có tổng lớn nhất. Độ dài hai số bằng nhau nếu n chẵn và lệch nhau một chữ số nếu n lẻ.

## Input và output

Nhập n và n chữ số từ 0 đến 9. In hai số cách nhau bằng dấu cách, số dài hơn đứng trước nếu có. Giữ cả số 0 ở đầu để thể hiện đủ chữ số đã dùng. In NONE nếu n < 2 hoặc có giá trị ngoài phạm vi.

## Giải thuật

Đếm tần suất của mười chữ số, rồi lần lượt lấy từ 9 xuống 0 và nối luân phiên vào hai chuỗi. Các vị trí được điền theo trọng số thập phân giảm dần hoặc bằng nhau. Khi n lẻ, chữ số đầu tiên chiếm riêng hàng cao nhất. Nếu một chữ số lớn hơn nằm ở hàng thấp hơn, đổi chỗ hai chữ số sẽ làm tổng tăng. Vì vậy cách điền trên cho tổng tối đa.

## Độ phức tạp

Thời gian O(n), bộ đếm dùng O(1) bộ nhớ. Hai chuỗi kết quả chiếm O(n) bộ nhớ và tránh tràn số.

## Ví dụ

Input

```text
6
4 6 2 7 9 8
```

Output

```text
974 862
```

## Test biên

| Input | Output |
| --- | --- |
| 1 5 | NONE |
| 3 9 2 5 | 92 5 |
| 4 0 0 0 0 | 00 00 |
| 2 1 10 | NONE |
| 2 0 7 | 7 0 |
