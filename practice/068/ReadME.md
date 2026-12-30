# Đếm các giá trị tuyệt đối phân biệt trong mảng đã sắp xếp

[Đề gốc](https://www.techiedelight.com/count-distinct-absolute-values-sorted-array/)

Đếm số giá trị khác nhau sau khi lấy trị tuyệt đối của từng phần tử. Hai số đối nhau chỉ đóng góp một giá trị.

## Input và output

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit theo thứ tự không giảm. In số giá trị tuyệt đối phân biệt.

## Giải thuật

Đặt hai con trỏ ở hai đầu mảng. Vì mảng đã sắp xếp, trị tuyệt đối lớn nhất của phần còn lại luôn nằm ở một trong hai đầu. Tăng kết quả lên một rồi bỏ qua tất cả phần tử có trị tuyệt đối đó ở cả hai đầu. Mỗi giá trị vì thế được đếm đúng một lần. Chuyển số sang kiểu 64 bit trước khi lấy trị tuyệt đối để xử lý cả −2147483648.

## Độ phức tạp

Mỗi phần tử bị loại đúng một lần. Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Input

```text
6
-1 -1 0 1 1 1
```

Output

```text
2
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | 0 |
| 1 0 | 1 |
| 4 -1 -1 -1 -1 | 1 |
| 6 -2 -1 0 1 2 3 | 4 |
| 2 -2147483648 2147483647 | 2 |
