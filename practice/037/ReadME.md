# Tìm các cặp có hiệu tuyệt đối bằng k

[Đề gốc · Array 48](https://www.techiedelight.com/find-pairs-with-given-difference-array/)

Tìm mọi cặp giá trị x ≤ y lấy từ hai vị trí khác nhau sao cho y − x = k. Mỗi cặp giá trị chỉ được in một lần.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và k là số nguyên có dấu 64 bit, tiếp theo là n số nguyên có dấu 32 bit. In mỗi cặp trên một dòng, số nhỏ hơn đứng trước. In NONE nếu không có cặp phù hợp, kể cả khi k âm.

## Giải thuật

Duyệt từ trái sang phải và đếm số lần mỗi giá trị đã xuất hiện bằng bảng băm.

- Khi k > 0, chỉ xử lý lần đầu gặp x. Nếu x − k đã xuất hiện, in cặp (x − k, x). Sau đó, nếu x + k đã xuất hiện, in cặp (x, x + k). Mỗi cặp được phát hiện đúng lúc giá trị thứ hai của cặp xuất hiện lần đầu.
- Khi k = 0, hai giá trị phải bằng nhau nhưng đến từ hai vị trí khác nhau. Chỉ in (x, x) khi số lần gặp x vừa đạt 2.

Hiệu tuyệt đối giữa hai số nguyên 32 bit không vượt quá 4294967295. Chương trình kiểm tra giới hạn này trước khi tính x ± k bằng kiểu 64 bit.

Thời gian trung bình O(n), xấu nhất O(n²) khi có nhiều va chạm băm. Bộ nhớ O(u) với u là số giá trị phân biệt.

## Ví dụ

Đầu vào

```text
8 3
1 5 2 2 2 5 5 4
```

Đầu ra

```text
2 5
1 4
```

Khi gặp 2 lần đầu, bảng đã có 5. Khi gặp 4, bảng đã có 1. Những lần lặp lại của 2 và 5 không sinh thêm cặp.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | NONE |
| 1 0 5 | NONE |
| 3 0 2 2 2 | 2 2 |
| 3 3 -1 0 2 | -1 2 |
| 2 4294967295 -2147483648 2147483647 | -2147483648 2147483647 |
