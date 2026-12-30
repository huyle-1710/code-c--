# Tìm dãy con tăng dài nhất

[Đề gốc · Array 36](https://www.techiedelight.com/longest-increasing-subsequence/)

Chọn một dãy con tăng nghiêm ngặt dài nhất. Các phần tử được phép cách nhau nhưng phải giữ thứ tự xuất hiện trong mảng ban đầu.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 rồi n số nguyên. Dòng đầu in độ dài lớn nhất. Dòng thứ hai in một dãy con đạt độ dài đó, các số cách nhau bằng dấu cách. Nếu n = 0, in 0 rồi một dòng trống.

## Giải thuật

Với mỗi độ dài j + 1, lưu trong tail[j] chỉ số của phần tử kết thúc nhỏ nhất có thể. Giá trị kết thúc càng nhỏ thì càng dễ nối thêm một số lớn hơn.

Khi đọc x, dùng tìm kiếm nhị phân trên các giá trị kết thúc để tìm vị trí đầu tiên có giá trị ≥ x. Thay chỉ số tại đó bằng chỉ số hiện tại. Nếu không có vị trí như vậy, nối thêm một phần tử vào tail. Dấu ≥ bảo đảm hai số bằng nhau không làm tăng độ dài.

Các chỉ số trong tail có thể thuộc những dãy khác nhau. Vì vậy trước khi cập nhật, lưu vào parent chỉ số kết thúc của dãy ngắn hơn một phần tử. Lần ngược từ tail.back() rồi đảo thứ tự để thu được dãy hợp lệ.

Thời gian O(n log n), bộ nhớ O(n).

## Ví dụ

Đầu vào

```text
16
0 8 4 12 2 10 6 14 1 9 5 13 3 11 7 15
```

Đầu ra

```text
6
0 2 6 9 11 15
```

## Test biên

| Đầu vào | Độ dài | Dãy được in |
|---|---|---|
| 0 | 0 | Dòng trống |
| 3 3 3 3 | 1 | 3 |
| 3 3 0 -2 | 1 | -2 |
| 5 3 1 4 2 5 | 3 | 1 2 5 |
