# Tìm phần tử nhỏ thứ k bằng Quickselect

[Đề gốc · Array 54](https://www.techiedelight.com/quickselect-algorithm/)

Tìm giá trị ở vị trí thứ k nếu sắp xếp mảng theo thứ tự không giảm. Mỗi lần xuất hiện của một giá trị đều được tính riêng.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và k, sau đó nhập n số nguyên. Thứ hạng bắt đầu từ 1. In giá trị nhỏ thứ k hoặc INVALID nếu k nằm ngoài đoạn từ 1 đến n.

## Giải thuật

Đổi thứ hạng k thành chỉ số đích k − 1. Chọn ngẫu nhiên một giá trị chốt trong đoạn đang xét. Phân hoạch tại chỗ thành ba vùng liên tiếp gồm các phần tử nhỏ hơn, bằng và lớn hơn chốt.

- Nếu chỉ số đích nằm trong vùng bằng chốt, trả về chốt.
- Nếu chỉ số đích nằm bên trái, tiếp tục với vùng nhỏ hơn.
- Nếu chỉ số đích nằm bên phải, tiếp tục với vùng lớn hơn.

Hai vùng bị loại không thể chứa phần tử ở thứ hạng đang tìm. Mỗi lượt loại ít nhất một phần tử. Khi có nhiều giá trị bằng chốt, cả nhóm được xử lý cùng lúc. Nếu chỉ còn một phần tử, đó là đáp án.

Thời gian kỳ vọng O(n). Trường hợp xấu nhất O(n²) khi liên tục chọn chốt lệch về một đầu. Bộ nhớ phụ O(1) vì chương trình dùng vòng lặp và phân hoạch trực tiếp trên mảng.

## Ví dụ

Đầu vào

```text
6 2
7 4 6 3 9 1
```

Đầu ra

```text
3
```

Hai giá trị nhỏ nhất lần lượt là 1 và 3.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 1 | INVALID |
| 1 0 5 | INVALID |
| 1 1 -1 | -1 |
| 4 3 7 7 7 7 | 7 |
| 5 4 3 0 -1 3 0 | 3 |
| 2 2 -2147483648 2147483647 | 2147483647 |
