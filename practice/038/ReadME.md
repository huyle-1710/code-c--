# Kiểm tra sự tồn tại của bốn phần tử có tổng cho trước

[Đề gốc · Array 50](https://www.techiedelight.com/4-sum-problem/)

Cho một mảng số nguyên chưa sắp xếp. Kiểm tra xem có thể chọn bốn vị trí khác nhau sao cho tổng các giá trị bằng target hay không. Các giá trị được phép trùng nhau.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và target là số nguyên có dấu 64 bit, sau đó nhập n số nguyên có dấu 32 bit. In YES nếu tồn tại bộ bốn thỏa mãn, ngược lại in NO.

## Giải thuật

Gọi k là chỉ số thứ ba trong bộ bốn có chỉ số tăng dần, đánh số từ 0. Duyệt k từ 2 đến n − 2 và duy trì một tập băm chứa các tổng của hai phần tử trước k.

1. Thêm các tổng của cặp kết thúc ở k − 1. Các cặp kết thúc sớm hơn đã có trong tập từ những lượt trước.
2. Với mỗi j > k, tìm target − a[k] − a[j] trong tập. Nếu tìm thấy thì hai chỉ số tạo tổng đã lưu đều nhỏ hơn k, nên cả bốn vị trí chắc chắn khác nhau.

Mỗi bộ bốn đều có một chỉ số thứ ba duy nhất nên cách duyệt này không bỏ sót đáp án. Chương trình kiểm tra giới hạn tổng trước khi trừ và dùng số nguyên 64 bit để tính toán.

Thời gian trung bình O(n²), xấu nhất O(n⁴) khi các phép tra cứu và chèn đều phải duyệt toàn bộ tập do va chạm băm. Bộ nhớ phụ O(n²).

## Ví dụ

Đầu vào

```text
8 20
2 7 4 0 9 5 1 3
```

Đầu ra

```text
YES
```

Có thể chọn 2, 4, 9 và 5 ở bốn chỉ số 0, 2, 4 và 5.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | NO |
| 3 4 1 1 1 | NO |
| 4 6 1 2 4 8 | NO |
| 4 0 -2 -1 1 2 | YES |
| 4 8589934588 2147483647 2147483647 2147483647 2147483647 | YES |
