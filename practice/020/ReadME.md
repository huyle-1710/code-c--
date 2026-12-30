# Tìm độ dài đoạn con ngắn nhất có tổng lớn hơn k

[Đề gốc · Array 30](https://www.techiedelight.com/length-of-smallest-subarray-with-sum-greater-number/)

Cho mảng số nguyên dương. Tìm độ dài nhỏ nhất của một đoạn liên tiếp không rỗng có tổng lớn hơn k. Đoạn có tổng đúng bằng k không thỏa mãn.

## Dữ liệu vào và kết quả

Nhập n ≥ 0, số nguyên 64 bit k rồi n số nguyên dương 32 bit. In độ dài nhỏ nhất hoặc -1 nếu không có đoạn phù hợp.

## Giải thuật

Duy trì hai đầu left, right và tổng 64 bit của đoạn giữa chúng. Mỗi lần mở rộng sang phải, cộng phần tử mới vào tổng. Khi tổng còn lớn hơn k và đoạn chưa rỗng, ghi nhận độ dài rồi bỏ phần tử bên trái để thử đoạn ngắn hơn.

Vì mọi phần tử đều dương, khi tổng đã giảm xuống bằng hoặc dưới k thì thu hẹp thêm cũng không thể đạt yêu cầu. Với mỗi đầu trái đã bỏ, ta đã tìm được đoạn hợp lệ ngắn nhất bắt đầu tại đó. Mở rộng về sau chỉ làm đoạn đó dài thêm.

Hai đầu chỉ tiến về phía trước nên thời gian là O(n). Bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
8 20
1 2 3 4 5 6 7 8
```

Đầu ra

```text
3
```

Đoạn 6, 7, 8 có tổng 21. Hai phần tử liên tiếp lớn nhất chỉ có tổng 15.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | -1 |
| 1 -1 3 | 1 |
| 2 4 1 3 | -1 |
| 8 21 1 2 3 4 5 6 7 8 | 4 |
| 2 2147483647 2147483647 2147483647 | 2 |
