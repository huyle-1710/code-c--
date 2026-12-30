# Tìm các cặp đối xứng trong mảng các cặp số

[Đề gốc](https://www.techiedelight.com/find-symmetric-pairs-array-pairs/)

Hai cặp (x, y) và (y, x) ở hai vị trí khác nhau đối xứng với nhau. Liệt kê mỗi kết quả phân biệt một lần.

## Input và output

Nhập n ≥ 0 rồi n cặp số nguyên có dấu 32 bit. Khi gặp đủ hai chiều lần đầu, in x y y x trên một dòng với cặp vừa đọc đứng trước. Nếu không có kết quả, in NONE.

## Giải thuật

Ghép hai mẫu bit 32 bit thành một khóa 64 bit, giữ nguyên thứ tự và phân biệt được cả số âm. Với mỗi cặp, tra khóa đảo trong tập đã gặp. Nếu có và chưa báo kết quả, in hai cặp rồi đánh dấu cả hai chiều trong tập đã in. Sau đó mới ghi nhận cặp hiện tại nên (x, x) phải xuất hiện ít nhất hai lần mới hợp lệ.

## Độ phức tạp

Hai tập băm dùng O(n) bộ nhớ. Thời gian trung bình O(n), xấu nhất O(n²) khi có nhiều va chạm băm.

## Ví dụ

Input

```text
6
3 4
1 2
5 2
7 10
4 3
2 5
```

Output

```text
4 3 3 4
2 5 5 2
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | NONE |
| 1 2 2 | NONE |
| 2 2 2 2 2 | 2 2 2 2 |
| 3 -1 0 0 -1 -1 0 | 0 -1 -1 0 |
