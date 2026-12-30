# Tìm đoạn con dài k có tổng nhỏ nhất

[Đề gốc · Array 28](https://www.techiedelight.com/find-minimum-sum-subarray-given-size-k/)

Tìm đoạn gồm đúng k phần tử liên tiếp có tổng nhỏ nhất. Nếu có nhiều đoạn cùng đạt tổng nhỏ nhất, chọn đoạn xuất hiện đầu tiên.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và k, sau đó là n số nguyên có dấu 32 bit. In chỉ số đầu và cuối của đoạn, tính từ 0 và bao gồm cả hai đầu. Nếu k ≤ 0 hoặc k > n, in NONE.

## Giải thuật

Tính tổng k phần tử đầu bằng biến 64 bit. Giữ k phần tử vừa đọc trong một bộ đệm vòng. Khi đọc phần tử ở chỉ số i, ô i % k đang chứa phần tử ở chỉ số i − k. Trừ giá trị cũ khỏi tổng, thay bằng giá trị mới rồi cộng giá trị mới vào tổng.

Sau bước này, tổng ứng với đoạn từ i − k + 1 đến i. Chỉ cập nhật vị trí tốt nhất nếu tổng giảm, nên khi hòa chương trình giữ lại đoạn đầu tiên.

Thời gian O(n), bộ nhớ O(k). Chương trình chỉ lưu cửa sổ hiện tại.

## Ví dụ

Đầu vào

```text
8 3
10 4 2 5 6 3 8 1
```

Đầu ra

```text
1 3
```

Các phần tử 4, 2 và 5 có tổng 11.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 1 | NONE |
| 2 0 1 2 | NONE |
| 3 3 -1 2 0 | 0 2 |
| 4 2 1 0 1 0 | 0 1 |
| 3 2 2147483647 2147483647 -1 | 1 2 |
