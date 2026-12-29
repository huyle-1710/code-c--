# Tìm đoạn con có tổng lớn nhất trên mảng vòng

[Đề gốc · Array 24](https://www.techiedelight.com/maximum-sum-circular-subarray/)

Trên mảng vòng, phần tử đầu tiên đứng ngay sau phần tử cuối. Chọn một đoạn liên tiếp không rỗng có tổng lớn nhất, đi qua mỗi vị trí tối đa một lần.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit. In tổng lớn nhất trên dòng đầu và các phần tử của một đoạn đạt tổng đó theo thứ tự đi trên vòng ở dòng sau. Nếu n = 0, chỉ in NONE.

## Giải thuật

Có hai cách chọn đoạn.

1. Nếu đoạn không đi qua ranh giới cuối và đầu mảng, dùng thuật toán Kadane. Khi tổng của đoạn đang xét âm, bắt đầu lại ở phần tử tiếp theo vì giữ phần âm chỉ làm giảm tổng.
2. Nếu đoạn băng qua ranh giới, phần bị bỏ đi là một đoạn liên tiếp thông thường. Để phần giữ lại có tổng lớn nhất, tìm đoạn có tổng nhỏ nhất bằng cách làm ngược lại, bỏ phần có tổng dương. Lấy tổng cả mảng trừ tổng nhỏ nhất.

Tính cả hai trường hợp trong cùng một lượt và lưu vị trí để in kết quả. Nếu đoạn nhỏ nhất chiếm toàn bộ mảng, không lấy phần bù rỗng. Nhờ vậy mảng toàn số âm vẫn cho phần tử lớn nhất. Khi hai cách hòa, ưu tiên đoạn không qua ranh giới.

Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào. Các tổng dùng kiểu long long.

## Ví dụ

Đầu vào

```text
9
2 1 -5 4 -3 1 -3 4 -1
```

Đầu ra

```text
6
4 -1 2 1
```

Đoạn được chọn gồm hai phần tử cuối rồi đến hai phần tử đầu.

## Test biên

| Đầu vào | Tổng | Đoạn |
|---|---|---|
| 0 | NONE | Không có |
| 1 -2 | -2 | -2 |
| 3 -5 -2 -8 | -2 | -2 |
| 3 5 -3 5 | 10 | 5 5 |
| 3 3 2 1 | 6 | 3 2 1 |
