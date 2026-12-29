# Xáo trộn mảng tại chỗ bằng Fisher–Yates

[Đề gốc · Array 14](https://www.techiedelight.com/shuffle-given-array-elements-fisher-yates-shuffle/)

Xáo trộn mảng số nguyên sao cho mỗi hoán vị của các vị trí ban đầu có cùng xác suất khi các lần chọn ngẫu nhiên độc lập và đều.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và n số nguyên. In mảng sau khi xáo trộn trên một dòng, cách nhau bằng dấu cách. Mảng rỗng cho một dòng trống. Kết quả có thể khác nhau giữa các lần chạy hoặc trùng với mảng ban đầu.

## Giải thuật

Duyệt i từ n − 1 về 1. Dùng uniform_int_distribution để chọn đều một chỉ số j từ 0 đến i, kể cả i. Đổi chỗ hai phần tử ở i và j. Các bước sau chỉ tác động lên đoạn đứng trước i.

Ở bước đầu, mỗi phần tử có xác suất 1/n được đặt cuối mảng. Bước tiếp theo có n − 1 lựa chọn. Tiếp tục như vậy, mỗi hoán vị ứng với đúng một chuỗi lựa chọn có xác suất 1/n!. Việc cho phép j bằng i giúp phần tử ở i có cơ hội giữ nguyên vị trí.

Thời gian kỳ vọng O(n), bộ nhớ phụ O(1) vì trạng thái bộ sinh số giả ngẫu nhiên có kích thước cố định.

## Ví dụ

Đầu vào

```text
4
1 2 3 4
```

Một đầu ra hợp lệ

```text
3 1 4 2
```

## Test biên

| Đầu vào | Điều kiện đầu ra |
|---|---|
| 0 | Một dòng trống |
| 1 5 | Chỉ có 5 |
| 6 4 4 4 4 4 4 | Sáu số 4 |
| 4 -2 0 3 -2 | Đúng hai số −2, một số 0 và một số 3 |

Để kiểm tra một lần chạy, sắp xếp bản sao đầu vào và đầu ra rồi so sánh. Phép kiểm tra này phát hiện phần tử bị mất hoặc thêm, nhưng không chứng minh tính đồng đều.
