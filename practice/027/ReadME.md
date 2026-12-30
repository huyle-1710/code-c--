# Tìm dãy con giảm dài nhất

[Đề gốc · Array 37](https://www.techiedelight.com/longest-decreasing-subsequence-problem/)

Tìm một dãy con có độ dài lớn nhất sao cho mỗi số sau nhỏ hơn số ngay trước nó. Được bỏ qua phần tử nhưng không được đổi thứ tự của các phần tử đã chọn.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. In độ dài ở dòng thứ nhất và một dãy con giảm đạt độ dài đó ở dòng thứ hai. Nếu mảng rỗng, in 0 rồi một dòng trống.

## Giải thuật

Giữa hai dãy giảm cùng độ dài, dãy có số cuối lớn hơn có thể nối thêm nhiều giá trị hơn. Chẳng hạn, cả 8 4 và 8 6 đều dài hai nhưng chỉ dãy thứ hai nối được với 5.

Lưu trong tail[j] chỉ số kết thúc có giá trị lớn nhất cho độ dài j + 1. Các giá trị kết thúc này giảm dần. Với mỗi x, dùng lower_bound với phép so sánh lớn hơn để tìm giá trị đầu tiên ≤ x. Thay chỉ số tại đó, hoặc thêm chỉ số mới ở cuối nếu x nhỏ hơn mọi giá trị kết thúc. Trường hợp bằng nhau chỉ thay thế, nên dãy luôn giảm nghiêm ngặt.

Mỗi lần cập nhật, ghi lại chỉ số đứng trước x trong dãy bằng mảng parent. Từ chỉ số kết thúc của dãy dài nhất, lần ngược các chỉ số rồi đảo kết quả để khôi phục thứ tự ban đầu.

Thời gian O(n log n), bộ nhớ O(n).

## Ví dụ

Đầu vào

```text
16
0 8 4 12 2 10 6 14 1 9 5 13 3 11 7 15
```

Đầu ra

```text
5
12 10 9 5 3
```

## Test biên

| Đầu vào | Độ dài | Dãy được in |
|---|---|---|
| 0 | 0 | Dòng trống |
| 3 0 0 0 | 1 | 0 |
| 3 -2 0 3 | 1 | 3 |
| 5 8 4 6 3 1 | 4 | 8 6 3 1 |
