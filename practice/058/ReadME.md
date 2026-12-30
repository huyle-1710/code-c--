# Tìm chỉ số nhỏ nhất của phần tử lặp

[Đề gốc](https://www.techiedelight.com/find-minimum-index-repeating-element-array/)

Tìm vị trí đầu tiên có giá trị xuất hiện lại ở một vị trí phía sau. Chỉ số bắt đầu từ 0.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 64 bit. In chỉ số nhỏ nhất thỏa mãn hoặc Invalid Input nếu không có phần tử lặp.

## Giải thuật

Duyệt từ trái sang phải. Bảng băm lưu chỉ số đầu tiên của từng giá trị. Khi gặp lại một giá trị, so sánh chỉ số đã lưu với đáp án hiện tại và giữ chỉ số nhỏ hơn. Tiếp tục duyệt vì một giá trị xuất hiện sớm hơn có thể lặp lại muộn hơn. Trong ví dụ, 3 lặp trước nhưng 6 có chỉ số đầu nhỏ hơn.

## Độ phức tạp

Duyệt một lượt, thời gian trung bình O(n), xấu nhất O(n²) nếu nhiều khóa băm va chạm. Bộ nhớ phụ O(n).

## Ví dụ

Input

```text
7
5 6 3 4 3 6 4
```

Output

```text
1
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | Invalid Input |
| 3 1 2 3 | Invalid Input |
| 3 -1 -1 -1 | 0 |
| 5 7 2 2 3 7 | 0 |
