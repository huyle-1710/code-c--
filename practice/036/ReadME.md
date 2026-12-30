# Tìm tích lớn nhất của một tập con không rỗng

[Đề gốc · Array 47](https://www.techiedelight.com/maximum-product-subset-problem/)

Chọn ít nhất một phần tử trong mảng sao cho tích lớn nhất. Các vị trí không cần liên tiếp. Hai phần tử có cùng giá trị nhưng khác vị trí có thể cùng được chọn.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên có dấu 32 bit. In chính xác tích lớn nhất dưới dạng thập phân. Nếu mảng rỗng, in NONE.

## Giải thuật

Nếu chỉ có một phần tử, phải chọn phần tử đó. Nếu mảng toàn số 0 hoặc chỉ có một số âm và các phần tử khác đều là 0, chọn một số 0.

Trong các trường hợp còn lại, có thể tạo tích dương. Bỏ các số 0 và giữ mọi số dương. Nếu số lượng số âm là chẵn, giữ tất cả. Nếu là lẻ, bỏ đúng một số âm gần 0 nhất. Cách này làm số thừa số âm trở thành chẵn và giảm độ lớn của tích ít nhất, vì mọi số nguyên khác 0 có trị tuyệt đối từ 1 trở lên.

Để tránh tràn số, lưu tích theo từng chữ số thập phân, hàng đơn vị đứng đầu. Khi nhân với trị tuyệt đối của một thừa số, tính từng chữ số từ thấp đến cao và chuyển phần nhớ sang hàng tiếp theo. Chuyển thừa số sang long long trước khi lấy trị tuyệt đối để xử lý cả -2147483648.

## Độ phức tạp

Với D là số chữ số của kết quả, bước chọn thừa số mất O(n) thời gian, bước nhân mất tối đa O(nD) thời gian. Bộ nhớ phụ O(D) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
7
-6 4 -5 8 -10 0 8
```

Đầu ra

```text
15360
```

Bỏ 0 và -5. Tích còn lại là (-6) × 4 × 8 × (-10) × 8 = 15360.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | NONE |
| 1 -3 | -3 |
| 3 -3 0 0 | 0 |
| 3 -3 -1 -1 | 3 |
| 4 -2147483648 -2147483648 2 2 | 18446744073709551616 |
