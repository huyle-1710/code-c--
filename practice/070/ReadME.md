# Gộp các đoạn giao nhau

[Đề gốc](https://www.techiedelight.com/merging-overlapping-intervals/)

Gộp các đoạn đóng có phần chung, kể cả khi chúng chỉ chạm nhau tại một đầu mút. Các đoạn kết quả phải rời nhau và phủ đúng hợp ban đầu.

## Input và output

Nhập n ≥ 0 rồi n cặp đầu mút nguyên có dấu 64 bit. Nếu hai đầu mút ngược thứ tự, chương trình đổi chỗ chúng. In mỗi đoạn sau khi gộp trên một dòng, theo thứ tự đầu trái tăng dần. In NONE nếu n = 0.

## Giải thuật

Sắp xếp theo đầu trái rồi theo đầu phải. Giữ một đoạn đang xét. Nếu đầu trái của đoạn tiếp theo không vượt quá đầu phải hiện tại, hai đoạn giao nhau nên giữ đầu phải lớn hơn. Nếu có khoảng trống, mọi đoạn về sau đều bắt đầu sau đoạn đang xét, vì vậy có thể in đoạn đó và bắt đầu đoạn mới. In đoạn cuối sau khi duyệt xong.

## Độ phức tạp

Sắp xếp tốn O(n log n) thời gian, bước gộp tốn O(n). Mảng chứa các đoạn dùng O(n) bộ nhớ, bước gộp chỉ cần O(1) bộ nhớ phụ.

## Ví dụ

Input

```text
6
1 5
2 3
4 6
7 8
8 10
12 15
```

Output

```text
1 6
7 10
12 15
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | NONE |
| 1 4 4 | 4 4 |
| 2 4 7 1 4 | 1 7 |
| 2 1 2 3 4 | 1 2<br>3 4 |
| 3 8 1 2 5 0 1 | 0 8 |
