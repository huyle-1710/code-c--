# Liệt kê các cách viết n thành tổng các số từ 1 đến n

[Đề gốc](https://www.techiedelight.com/print-all-combination-numbers-from-1-to-n/)

Mỗi số được dùng nhiều lần. Hai cách chỉ khác thứ tự các số hạng được tính là một.

## Input và output

Nhập số nguyên dương n. In mỗi cách trên một dòng với các số hạng không giảm, các dòng theo thứ tự từ điển của dãy số. Quy ước in NONE khi n ≤ 0.

## Giải thuật

Quay lui với tổng còn lại r và số nhỏ nhất được chọn m, ban đầu là n và 1. Nếu còn ít nhất hai số hạng, số tiếp theo x phải thỏa m ≤ x ≤ r/2 vì số ngay sau nó ít nhất bằng x. Thử từng x, giải tiếp với tổng r − x và cận dưới x rồi bỏ x khỏi dãy.

Cuối cùng, dùng toàn bộ r làm số hạng cuối. Bước này luôn hợp lệ vì r ≥ m. Mỗi cách có đúng một thứ tự không giảm và một nhánh duy nhất ứng với từng số hạng, nên không in trùng.

## Độ phức tạp

Gọi S là tổng số số hạng được in. Mỗi lần gọi in đúng một cách, nên thời gian là O(S) khi tính mỗi lần xuất một số là O(1). Bộ nhớ phụ O(n) cho dãy và ngăn xếp đệ quy.

## Ví dụ

Input

```text
4
```

Output

```text
1 1 1 1
1 1 2
1 3
2 2
4
```

## Test biên

- n = 1 chỉ in 1.
- n = 2 in hai dòng, lần lượt là `1 1` và `2`.
- n = 0 in NONE.
