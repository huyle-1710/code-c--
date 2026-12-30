# Chia mảng thành hai đoạn có tổng bằng nhau

[Đề gốc](https://www.techiedelight.com/partition-array-into-two-sub-arrays-with-same-sum/)

Chọn một điểm cắt để chia toàn bộ mảng thành hai phần liên tiếp có cùng tổng, giữ nguyên thứ tự. Đề cho phép một phần rỗng.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 32 bit. In hai phần tại điểm cắt đầu tiên từ trái sang phải, mỗi phần một dòng trong ngoặc nhọn. Phần rỗng viết là {}. Nếu không có cách chia, in NONE.

## Giải thuật

Tính tổng bên phải bằng tổng cả mảng, tổng bên trái ban đầu bằng 0. Kiểm tra ngay điểm cắt trước phần tử đầu. Nếu chưa bằng nhau, chuyển một phần tử từ phải sang trái bằng cách cộng vào tổng trái và trừ khỏi tổng phải. Hai tổng luôn khớp với hai phần tại điểm cắt hiện tại. Xét lần lượt các điểm cắt nên không bỏ sót nghiệm kể cả khi có số âm.

## Độ phức tạp

Thời gian O(n). Ngoài mảng đầu vào O(n), chỉ dùng O(1) bộ nhớ phụ với hai tổng 64 bit.

## Ví dụ

Input

```text
5
6 -4 -3 2 3
```

Output

```text
{6, -4}
{-3, 2, 3}
```

## Test biên

| Input | Output |
| --- | --- |
| 0 | {}<br>{} |
| 1 8 | NONE |
| 5 6 -5 2 -4 1 | {}<br>{6, -5, 2, -4, 1} |
| 2 6 6 | {6}<br>{6} |
