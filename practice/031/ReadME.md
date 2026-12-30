# Sắp xếp mảng bằng một lần đổi chỗ

[Đề gốc · Array 42](https://www.techiedelight.com/sort-array-using-one-swap/)

Hai phần tử trong một mảng đã sắp xếp tăng dần bị đổi chỗ. Hãy khôi phục thứ tự ban đầu trong thời gian tuyến tính. Đề gốc cho các giá trị phân biệt. Chương trình cũng xử lý mảng có phần tử trùng và mảng đã có thứ tự.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. In mảng không giảm sau tối đa một lần đổi chỗ. Nếu không thể thực hiện, in NONE. Với mảng rỗng, in một dòng trống.

## Giải thuật

Duyệt các cặp kề nhau. Mỗi khi a[i − 1] > a[i], ghi nhận một chỗ giảm. Chọn phần tử trái của chỗ giảm đầu tiên và phần tử phải của chỗ giảm cuối cùng.

Khi hai phần tử bị đổi chỗ nằm cạnh nhau, chỉ có một chỗ giảm. Khi chúng cách nhau và các giá trị phân biệt, phần tử lớn bị đưa lên trước tạo chỗ giảm đầu, còn phần tử nhỏ bị đẩy về sau tạo chỗ giảm cuối.

Nếu có giá trị trùng, di chuyển chỉ số trái về đầu nhóm bằng nhau và chỉ số phải về cuối nhóm bằng nhau. Ví dụ với 2 2 1 2, cần đổi phần tử đầu và phần tử thứ ba. Đổi chỗ một lần rồi kiểm tra lại toàn mảng. Nếu không có chỗ giảm, giữ nguyên mảng.

Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
6
3 8 6 7 5 9
```

Đầu ra

```text
3 5 6 7 8 9
```

Hai chỗ giảm là 8 > 6 và 7 > 5. Đổi 8 với 5 để khôi phục thứ tự.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | Dòng trống |
| 1 2 | 2 |
| 3 0 2 -1 | NONE |
| 4 2 2 1 1 | NONE |
| 4 2 2 1 2 | 1 2 2 2 |
| 4 0 2 1 3 | 0 1 2 3 |
