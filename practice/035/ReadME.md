# Đảo từng nhóm m phần tử liên tiếp trong một đoạn mảng

[Đề gốc · Array 46](https://www.techiedelight.com/reverse-every-consecutive-m-elements-given-subarray/)

Chia đoạn từ left đến right thành các nhóm liên tiếp gồm m phần tử, bắt đầu tại left. Đảo thứ tự từng nhóm đủ m phần tử. Giữ nguyên nhóm cuối nếu thiếu phần tử và mọi vị trí ngoài đoạn.

## Dữ liệu vào và kết quả

Nhập n, left, right, m rồi n số nguyên. Chỉ số tính từ 0, bao gồm cả hai đầu đoạn. In mảng sau khi đảo trên một dòng. Nếu m ≤ 0 hoặc không thỏa mãn 0 ≤ left ≤ right < n, in INVALID.

## Giải thuật

Đặt start bằng left. Khi đoạn còn lại có ít nhất m phần tử, dùng reverse trên khoảng từ start đến ngay trước start + m. Sau đó tăng start thêm m để sang nhóm kế tiếp. Kiểm tra số phần tử còn lại trước khi tính điểm cuối giúp tránh vượt giới hạn mảng khi m rất lớn.

Mỗi phần tử được đảo tối đa một lần. Tính cả đọc và in mảng, thời gian là O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
10 1 8 3
1 2 3 4 5 6 7 8 9 10
```

Đầu ra

```text
1 4 3 2 7 6 5 8 9 10
```

Hai nhóm được đảo là 2 3 4 và 5 6 7. Hai số 8 và 9 còn lại trong đoạn không đủ tạo nhóm ba phần tử.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 0 2 | INVALID |
| 3 0 2 0 1 2 3 | INVALID |
| 3 0 2 1 1 2 3 | 1 2 3 |
| 3 1 2 3 1 2 3 | 1 2 3 |
| 4 0 3 2 1 2 3 4 | 2 1 4 3 |
