# Liệt kê các bộ ba cấp số nhân có công bội nguyên

[Đề gốc](https://www.techiedelight.com/print-triplets-forms-geometric-progression/)

Tìm tất cả các bộ ba theo thứ tự trong mảng sao cho mỗi số sau bằng số trước nhân với cùng một số nguyên.

## Input và output

Nhập n ≥ 0 rồi nhập n số nguyên dương 32 bit tăng nghiêm ngặt. In mỗi bộ ba trên một dòng, theo số giữa tăng dần rồi theo số đầu giảm dần. In NONE nếu không có kết quả.

## Giải thuật

Cố định số giữa y. Đặt hai con trỏ ở hai phần tử kề y để chọn x bên trái và z bên phải. Nếu xz < y² thì mọi x nhỏ hơn cũng cho tích quá nhỏ với z hiện tại, nên tăng z. Nếu xz > y² thì giảm x.

Khi xz = y², hai tỉ số y/x và z/y bằng nhau. Chỉ in nếu y chia hết cho x. Vì mảng tăng nghiêm ngặt, lúc này mỗi đầu chỉ có một đối tác nên có thể dịch cả hai con trỏ ra ngoài. Dùng số nguyên 64 bit để tính tích.

## Độ phức tạp

Thời gian O(n²), bộ nhớ phụ O(1) ngoài mảng đầu vào.

## Ví dụ

Input

```text
6
1 2 6 10 18 54
```

Output

```text
2 6 18
6 18 54
```

## Test biên

- Với 2 phần tử 3 và 7, in NONE.
- Với 4, 6, 9, in NONE vì công bội bằng 3/2.
- Với 536870911, 1073741822, 2147483644, in cả bộ ba vì công bội bằng 2.
