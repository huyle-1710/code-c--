# Đếm số giá trị phân biệt trong từng đoạn dài k

[Đề gốc](https://www.techiedelight.com/count-distinct-elements-every-sub-array-size-k-array/)

Với mỗi đoạn gồm k phần tử liên tiếp, đếm số giá trị khác nhau trong đoạn.

## Input và output

Nhập n ≥ 0, k và n số nguyên có dấu 64 bit. In các kết quả từ trái sang phải trên một dòng, cách nhau bằng dấu cách. In NONE nếu k ≤ 0 hoặc k > n.

## Giải thuật

Dùng hàng đợi lưu các phần tử trong cửa sổ và bảng băm đếm số lần xuất hiện. Khi cửa sổ đã đủ k phần tử, lấy phần tử đầu ra và giảm bộ đếm của nó. Chỉ xóa khóa khi bộ đếm về 0. Thêm phần tử mới vào cuối và tăng bộ đếm tương ứng. Khi đủ k phần tử, số khóa còn lại chính là số giá trị phân biệt cần in.

## Độ phức tạp

Bộ nhớ O(k). Thời gian trung bình O(n), xấu nhất O(nk) khi nhiều khóa băm va chạm.

## Ví dụ

Input

```text
8 5
2 1 2 3 2 1 4 5
```

Output

```text
3 3 4 5
```

## Test biên

| Input | Output |
| --- | --- |
| 0 1 | NONE |
| 2 0 1 2 | NONE |
| 3 1 -2 -2 3 | 1 1 1 |
| 4 4 5 5 5 5 | 1 |
| 4 2 1 1 2 2 | 1 2 1 |
