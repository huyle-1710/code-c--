# Tìm hai giá trị xuất hiện số lần lẻ

[Đề gốc · Array 53](https://www.techiedelight.com/find-two-odd-occurring-element-array-without-extra-space/)

Mảng số nguyên có đúng hai giá trị phân biệt xuất hiện số lần lẻ. Mọi giá trị khác đều xuất hiện số lần chẵn. Tìm hai giá trị đó với bộ nhớ phụ không đổi.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. In hai giá trị cần tìm theo thứ tự tăng dần trên một dòng. Chương trình dựa vào giả thiết của đề và chỉ kiểm tra một số trường hợp chắc chắn sai. Nếu n nhỏ hơn 2, n lẻ hoặc XOR toàn mảng bằng 0, chương trình in INVALID.

## Giải thuật

Gọi hai giá trị cần tìm là x và y. Khi XOR tất cả phần tử, mỗi cặp giá trị giống nhau triệt tiêu. Kết quả diff bằng x XOR y. Vì x khác y, có ít nhất một bit trong diff bằng 1.

Biểu thức `diff & (0u - diff)` giữ lại bit 1 thấp nhất. Dùng số không dấu để phép trừ vẫn hợp lệ khi chỉ bit cao nhất được bật.

Duyệt mảng lần thứ hai, chia các số thành hai nhóm theo bit vừa chọn. Hai giá trị x và y thuộc hai nhóm khác nhau. Mỗi giá trị có tần suất chẵn nằm trọn trong một nhóm nên vẫn triệt tiêu khi XOR riêng từng nhóm.

Thời gian O(n), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Đầu vào

```text
10
4 3 6 2 4 2 3 4 3 3
```

Đầu ra

```text
4 6
```

Số 4 xuất hiện ba lần và số 6 xuất hiện một lần. Các số 2 và 3 có tần suất chẵn.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 | INVALID |
| 2 2 2 | INVALID |
| 2 0 -2147483648 | -2147483648 0 |
| 4 -1 0 -1 -1 | -1 0 |
| 6 3 3 3 1 1 1 | 1 3 |
