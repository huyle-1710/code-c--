# Đoạn dài nhất có số chữ số 0 và 1 bằng nhau

[Đề gốc · Array 8](https://www.techiedelight.com/find-maximum-length-sub-array-equal-number-0s-1s/)

Tìm đoạn liên tiếp dài nhất trong mảng nhị phân có số phần tử 0 bằng số phần tử 1. Nếu nhiều đoạn cùng dài nhất, lấy đoạn bắt đầu sớm nhất.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số 0 hoặc 1. In độ dài trên dòng đầu và các phần tử của đoạn trên dòng thứ hai. Nếu không có đoạn phù hợp, in 0 và một dòng trống.

## Giải thuật

Với mỗi tiền tố, tính hiệu giữa số phần tử 1 và số phần tử 0. Nếu hai tiền tố có cùng hiệu, phần nằm giữa chúng có số lượng 0 và 1 bằng nhau.

Lưu độ dài tiền tố đầu tiên ứng với mỗi hiệu để đoạn kết thúc ở vị trí đang xét dài nhất có thể. Tiền tố rỗng có hiệu 0. Cộng n vào hiệu để dùng trực tiếp làm chỉ số mảng. Chỉ cập nhật khi tìm được đoạn dài hơn nên giữ được đoạn đầu tiên nếu hòa.

Thời gian O(n), bộ nhớ phụ O(n).

## Ví dụ

Đầu vào

```text
7
0 0 1 0 1 0 0
```

Đầu ra

```text
4
0 1 0 1
```

## Test biên

| Đầu vào | Độ dài | Đoạn |
|---|---|---|
| 0 | 0 | rỗng |
| 3 1 1 1 | 0 | rỗng |
| 4 1 0 0 1 | 4 | 1 0 0 1 |
