# Tìm vị trí đổi 0 thành 1 để có dãy 1 liên tiếp dài nhất

[Đề gốc · Array 12](https://www.techiedelight.com/find-index-0-replaced-get-maximum-length-sequence-of-continuous-ones/)

Chọn đúng một số 0 trong mảng nhị phân và đổi nó thành 1 sao cho đoạn liên tiếp toàn số 1 dài nhất có thể.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và n số 0 hoặc 1. In chỉ số cần đổi, tính từ 0. Nếu có nhiều cách tối ưu, chọn chỉ số nhỏ nhất. In −1 nếu không có số 0.

## Giải thuật

Khi đọc đến vị trí right, lưu vị trí số 0 gần nhất trong lastZero. Mỗi khi gặp số 0 mới, đặt đầu trái ngay sau số 0 trước đó rồi cập nhật lastZero. Nếu đây là số 0 đầu tiên, đầu trái vẫn là 0.

Khi đã gặp ít nhất một số 0, đoạn từ left đến right chứa đúng một số 0. Đây là đoạn dài nhất kết thúc tại right có thể biến thành toàn số 1 bằng một lần đổi. Chỉ cập nhật đáp án khi độ dài tăng để giữ chỉ số nhỏ nhất nếu hòa.

Thời gian O(n), bộ nhớ phụ O(1).

## Ví dụ

Đầu vào

```text
10
0 0 1 0 1 1 1 0 1 1
```

Đầu ra

```text
7
```

Đổi phần tử ở chỉ số 7 nối hai nhóm có 3 và 2 số 1 thành đoạn dài 6.

## Test biên

| Đầu vào | Kết quả | Lý do |
|---|---|---|
| 0 | -1 | Mảng rỗng |
| 3 1 1 1 | -1 | Không có số 0 |
| 3 0 0 0 | 0 | Ba lựa chọn cùng cho độ dài 1 |
| 4 1 1 1 0 | 3 | Đổi phần tử cuối |
