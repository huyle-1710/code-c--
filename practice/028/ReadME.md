# Tìm tổng lớn nhất của dãy con không có hai vị trí kề nhau

[Đề gốc · Array 39](https://www.techiedelight.com/maximum-sum-of-subsequence-with-no-adjacent-elements/)

Chọn các phần tử sao cho không có hai chỉ số được chọn cách nhau đúng một đơn vị. Tìm tổng lớn nhất có thể. Cho phép chọn dãy rỗng với tổng bằng 0.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và n số nguyên có dấu 32 bit. In tổng lớn nhất trên một dòng. Nếu mảng rỗng hoặc chỉ chứa số âm, kết quả là 0.

## Giải thuật

Gọi F(i) là tổng tốt nhất khi xét i phần tử đầu tiên. Khi xét phần tử thứ i có giá trị x, có hai lựa chọn.

- Bỏ qua x thì giữ F(i − 1).
- Chọn x thì phải bỏ phần tử liền trước. Tổng tốt nhất khi đó là F(i − 2) + x.

Lấy giá trị lớn hơn trong hai lựa chọn. Khởi tạo F(0) và F(−1) bằng 0 để xử lý ngay phần tử đầu tiên. Chương trình chỉ giữ hai kết quả gần nhất trong previous và twoBack. Tính kết quả mới trước khi dịch hai biến để tránh dùng nhầm giá trị đã cập nhật.

Thời gian O(n), bộ nhớ O(1). Tổng dùng kiểu long long để có thể vượt phạm vi số nguyên 32 bit.

## Ví dụ

Đầu vào

```text
9
1 2 9 4 5 0 4 11 6
```

Đầu ra

```text
26
```

Chọn các vị trí 0, 2, 4 và 7, ta được 1 + 9 + 5 + 11 = 26.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | 0 |
| 1 3 | 3 |
| 3 -7 -2 -3 | 0 |
| 4 5 1 1 5 | 10 |
| 4 -2147483648 2147483647 0 2147483647 | 4294967294 |
