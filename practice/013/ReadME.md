# Tìm đoạn con tăng rồi giảm dài nhất

[Đề gốc · Array 20](https://www.techiedelight.com/find-longest-bitonic-subarray-array/)

Tìm đoạn liên tiếp dài nhất tăng nghiêm ngặt đến một đỉnh rồi giảm nghiêm ngặt. Đỉnh có thể nằm ở đầu hoặc cuối đoạn nên đoạn chỉ giảm hoặc chỉ tăng cũng hợp lệ. Hai phần tử kề nhau bằng nhau không thể cùng thuộc đoạn.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. In độ dài ở dòng đầu và các phần tử của đoạn ở dòng thứ hai. Nếu có nhiều đáp án, chọn đoạn bắt đầu sớm nhất. Với mảng rỗng, in 0 rồi một dòng trống.

## Giải thuật

Giữ chỉ số start của đoạn hợp lệ dài nhất kết thúc tại vị trí đang xét. Khi thêm a[i], có ba trường hợp.

- Nếu a[i] bằng a[i − 1], bắt đầu lại từ i.
- Nếu vừa giảm rồi tăng, vị trí i − 1 là một đáy. Đoạn mới phải bỏ phần giảm trước đó nhưng vẫn giữ được đáy, nên đặt start bằng i − 1.
- Trong các trường hợp còn lại, phần tử mới nối dài đoạn đang có mà không tạo đáy.

Sau mỗi bước, so sánh độ dài i − start + 1 với kỷ lục. Chỉ cập nhật nếu dài hơn để giữ đáp án đầu tiên khi hòa.

Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng dùng để in kết quả.

## Ví dụ

Đầu vào

```text
11
3 5 8 4 5 9 10 8 5 3 4
```

Đầu ra

```text
7
4 5 9 10 8 5 3
```

## Test biên

| Đầu vào | Độ dài | Đoạn |
|---|---|---|
| 0 | 0 | Dòng trống |
| 3 1 1 1 | 1 | 1 |
| 4 1 2 2 1 | 2 | 1 2 |
| 5 5 4 3 2 1 | 5 | 5 4 3 2 1 |
| 5 3 1 2 4 0 | 4 | 1 2 4 0 |
