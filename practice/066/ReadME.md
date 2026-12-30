# Tìm các số xuất hiện lẻ lần trong phạm vi từ 0 đến 31

[Đề gốc](https://www.techiedelight.com/find-odd-occurring-elements-array/)

Liệt kê mỗi giá trị có số lần xuất hiện lẻ đúng một lần, với bộ nhớ phụ cố định.

## Input và output

Nhập n ≥ 0 và n số nguyên từ 0 đến 31. In các giá trị thỏa mãn theo thứ tự tăng dần. In NONE nếu không có kết quả hoặc INVALID nếu phần tử nằm ngoài phạm vi.

## Giải thuật

Khởi tạo một số nguyên không dấu 32 bit bằng 0. Khi đọc x, dùng XOR với 1 dịch trái x bit để đảo riêng bit thứ x. Hai lần đảo liên tiếp triệt tiêu nhau nên sau khi đọc hết, bit thứ x bằng 1 khi và chỉ khi x xuất hiện lẻ lần. Duyệt các bit từ 0 đến 31 để in kết quả.

## Độ phức tạp

Thời gian O(n + 32), bộ nhớ phụ O(1).

## Ví dụ

Input

```text
11
5 8 2 5 8 2 8 5 1 8 2
```

Output

```text
1 2 5
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | NONE |
| 2 31 0 | 0 31 |
| 4 0 31 31 0 | NONE |
| 1 32 | INVALID |
| 1 -1 | INVALID |
