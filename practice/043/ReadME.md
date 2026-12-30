# Liệt kê các bộ ba tạo thành cấp số cộng

[Đề gốc · Array 55](https://www.techiedelight.com/print-triplets-forms-arithmetic-progression/)

Cho mảng số nguyên dương tăng nghiêm ngặt. Tìm mọi bộ ba x, y, z theo thứ tự xuất hiện trong mảng sao cho y − x = z − y. Ba phần tử không cần nằm cạnh nhau.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên dương 32 bit phân biệt đã sắp tăng. In mỗi bộ ba trên một dòng theo thứ tự tăng của số giữa, rồi tăng theo công sai. Nếu không có bộ ba, in NONE. Nếu mảng không tăng nghiêm ngặt hoặc chứa số không dương, in INVALID.

## Giải thuật

Lần lượt cố định chỉ số giữa mid. Đặt left và right ở hai vị trí sát mid. So sánh khoảng cách từ số giữa đến hai số hai bên.

- Khi khoảng cách trái nhỏ hơn, giảm left để tăng khoảng cách trái.
- Khi khoảng cách phải nhỏ hơn, tăng right để tăng khoảng cách phải.
- Khi hai khoảng cách bằng nhau, in bộ ba và dịch cả hai con trỏ ra xa mid.

Vì mảng tăng nghiêm ngặt, hai dãy khoảng cách đều tăng khi đi ra xa. Một khoảng cách nhỏ hơn không thể khớp với khoảng cách hiện tại hoặc bất kỳ khoảng cách lớn hơn nào ở phía đối diện. Vì vậy mỗi bước đều an toàn và không bỏ sót nghiệm. So sánh hai hiệu cũng tránh nguy cơ tràn số khi nhân đôi số giữa.

Mỗi vị trí giữa cần tối đa O(n) bước. Tổng thời gian O(n²), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
6
5 8 9 11 12 15
```

Đầu ra

```text
5 8 11
9 12 15
```

Cả hai bộ ba đều có công sai bằng 3.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | NONE |
| 2 1 3 | NONE |
| 3 1 2 4 | NONE |
| 3 1 1 2 | INVALID |
| 3 1 1073741824 2147483647 | 1 1073741824 2147483647 |
