# Tìm cặp có tổng gần 0 nhất

[Đề gốc](https://www.techiedelight.com/find-pair-array-minimum-absolute-sum/)

Chọn hai vị trí khác nhau trong mảng đã sắp xếp sao cho giá trị tuyệt đối của tổng nhỏ nhất.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 32 bit theo thứ tự không giảm. In hai giá trị của một cặp tối ưu, cách nhau bằng dấu cách. In NONE nếu n < 2.

## Giải thuật

Đặt hai con trỏ ở hai đầu. Tính tổng bằng số nguyên 64 bit và lưu cặp hiện tại nếu tổng gần 0 hơn. Nếu tổng âm, ghép đầu trái với bất kỳ phần tử nhỏ hơn nào cũng chỉ làm tổng nhỏ hơn hoặc bằng tổng hiện tại, nên tăng con trỏ trái. Tương tự, nếu tổng dương thì giảm con trỏ phải. Dừng ngay khi tổng bằng 0.

## Độ phức tạp

Mỗi bước loại ít nhất một vị trí nên thời gian O(n). Ngoài mảng đầu vào, thuật toán dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

```text
7
-6 -5 -3 0 2 4 9
```

Output

```text
-5 4
```

Tổng bằng −1. Không có cặp nào có tổng bằng 0.

## Test biên

| Input | Output |
| --- | --- |
| 1 4 | NONE |
| 3 0 0 2 | 0 0 |
| 3 -8 -5 -2 | -5 -2 |
| 3 1 2 4 | 1 2 |
| 2 -2147483648 -2147483648 | -2147483648 -2147483648 |
