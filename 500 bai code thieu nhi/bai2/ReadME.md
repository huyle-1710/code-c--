# Bài 2. Kiểm tra mảng con có tổng bằng 0

[Đề gốc](https://www.techiedelight.com/check-subarray-with-0-sum-exists-not/) · Array 2

Cho một mảng số nguyên. Hãy kiểm tra xem có đoạn liên tiếp **không rỗng** nào có tổng bằng 0 hay không.

## Dữ liệu vào và kết quả

Nhập số nguyên không âm `n`, sau đó nhập `n` số nguyên 32 bit. In `YES` nếu tồn tại đoạn cần tìm, ngược lại in `NO`.

## Cách làm

Gọi S(i) là tổng của i phần tử đầu tiên. Tổng từ phần tử thứ i + 1 đến phần tử thứ j bằng S(j) − S(i). Với i < j, tổng này bằng 0 khi và chỉ khi S(j) = S(i).

Lưu các tổng đã gặp trong một `unordered_set`. Ban đầu tập chứa S(0) = 0 để nhận ra cả những đoạn bắt đầu từ phần tử đầu tiên. Mỗi khi thêm một tổng, nếu thao tác thêm thất bại thì tổng đó đã xuất hiện trước đây và ta có thể in `YES` ngay.

Ví dụ với mảng `4 2 -5 3 8`, các tổng lần lượt là 0, 4, 6, 1, 4, 12. Tổng 4 xuất hiện hai lần vì đoạn `2 -5 3` có tổng bằng 0.

Thời gian trung bình O(n), xấu nhất O(n²) khi có nhiều va chạm băm. Bộ nhớ phụ O(n).

## Ví dụ

Đầu vào

```text
5
4 2 -5 3 8
```

Đầu ra

```text
YES
```

## Kiểm thử thêm

| n | Mảng | Kết quả |
|---|---|---|
| 0 | rỗng | NO |
| 1 | 0 | YES |
| 3 | 2 -2 7 | YES |
| 3 | 1 -2 4 | NO |
| 3 | 2147483647 2147483647 2 | NO |
