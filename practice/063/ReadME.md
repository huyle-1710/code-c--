# Tìm hai cặp có tổng bằng nhau và không chung vị trí

[Đề gốc](https://www.techiedelight.com/find-two-non-overlapping-pairs-sum-array/)

Chọn bốn chỉ số khác nhau để tạo hai cặp có tổng bằng nhau. Các giá trị ở những chỉ số khác nhau có thể trùng nhau.

## Input và output

Nhập n ≥ 0 và n số nguyên có dấu 32 bit. In một nghiệm gồm hai dòng, mỗi dòng là hai giá trị của một cặp. In NONE nếu không có nghiệm.

## Giải thuật

Duyệt mọi cặp chỉ số i < j. Dùng bảng băm lưu cặp đầu tiên ứng với mỗi tổng 64 bit. Khi gặp lại tổng đó, chỉ in nếu hai cặp không chung chỉ số.

Vì sao chỉ cần lưu một cặp? Gọi cặp đã lưu là (u, v). Nếu hai cặp của một nghiệm đều giao với cặp này, chúng phải lần lượt có dạng (u, p) và (v, q). Do cùng tổng, a[p] = a[v] và a[q] = a[u]. Vậy (p, q) cũng có tổng đó và không giao với (u, v). Khi duyệt tới cặp này, thuật toán sẽ tìm thấy nghiệm.

## Độ phức tạp

Trung bình O(n²) thời gian và tối đa O(n²) bộ nhớ. Nếu nhiều khóa băm va chạm, thời gian xấu nhất là O(n⁴).

## Ví dụ

Input

```text
5
3 4 7 3 4
```

Output

```text
3 4
3 4
```

Hai cặp dùng các chỉ số (0, 1) và (3, 4), tính từ 0.

## Test biên

| Input | Output |
| --- | --- |
| 3 1 2 3 | NONE |
| 4 3 4 7 4 | NONE |
| 4 5 5 5 5 | 5 5<br>5 5 |
| 4 -2 2 0 0 | -2 2<br>0 0 |
