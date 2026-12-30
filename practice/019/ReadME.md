# Tìm đoạn con có tổng bằng giá trị cho trước

[Đề gốc · Array 29](https://www.techiedelight.com/find-subarray-having-given-sum-given-array/)

Tìm một đoạn liên tiếp không rỗng có tổng bằng target. Mảng có thể chứa số âm, số dương và số 0.

## Dữ liệu vào và kết quả

Nhập n ≥ 0 và target là số nguyên có dấu 64 bit, sau đó nhập n số nguyên có dấu 32 bit. In các phần tử của đoạn theo thứ tự ban đầu, cách nhau bằng dấu cách. Nếu không có đáp án, in NONE. Ưu tiên đoạn kết thúc sớm nhất, sau đó ưu tiên đoạn bắt đầu sớm nhất.

## Giải thuật

Gọi P(r) là tổng r phần tử đầu tiên. Đoạn từ chỉ số l đến r − 1 có tổng bằng target khi P(l) = P(r) − target.

Lưu độ dài tiền tố đầu tiên ứng với mỗi tổng trong bảng băm. Khởi tạo P(0) = 0 để xét được các đoạn bắt đầu từ đầu mảng. Với mỗi tổng mới, tra cứu trước rồi mới thêm tổng vào bảng. Thứ tự này ngăn việc chọn đoạn rỗng khi target bằng 0.

Chương trình loại trước các target nằm ngoài khoảng tổng có thể có của n số nguyên 32 bit để phép trừ không tràn số 64 bit.

Thời gian trung bình O(n), xấu nhất O(n²) nếu xảy ra nhiều va chạm băm. Bộ nhớ O(n).

## Ví dụ

Đầu vào

```text
10 15
2 6 0 9 7 3 1 4 1 10
```

Đầu ra

```text
6 0 9
```

Tổng bốn phần tử đầu là 17. Trừ tổng tiền tố đầu tiên bằng 2, ta được 15 từ đoạn có chỉ số 1 đến 3.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | NONE |
| 1 0 2 | NONE |
| 3 0 0 1 -1 | 0 |
| 2 -1 1 -2 | 1 -2 |
| 2 4294967294 2147483647 2147483647 | 2147483647 2147483647 |
