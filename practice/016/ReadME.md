# Liệt kê các dãy con phân biệt có độ dài k

[Đề gốc · Array 25](https://www.techiedelight.com/find-distinct-combinations-of-given-length/)

Chọn k vị trí có chỉ số tăng dần, không nhất thiết liên tiếp. Giữ nguyên thứ tự các giá trị đã chọn. Nếu nhiều cách chọn cho cùng một dãy giá trị, chỉ in dãy đó một lần.

## Dữ liệu vào và kết quả

Nhập hai số nguyên không âm n, k rồi n số nguyên của mảng. Mỗi dòng kết quả chứa một dãy k số cách nhau bằng dấu cách. Xét các vị trí từ trái sang phải. Với k = 0, in [] để biểu diễn dãy rỗng duy nhất. Nếu k > n, in NONE.

## Giải thuật

Dùng map để lưu vị trí gần nhất của từng giá trị. Từ đó tính previous[i], tức chỉ số gần nhất trước i có cùng giá trị, hoặc -1 nếu chưa từng gặp.

Khi đã chọn d phần tử, gọi first là chỉ số ngay sau vị trí vừa chọn, hoặc 0 khi chưa chọn gì. Chỉ thử từ first đến n − (k − d) để còn đủ phần tử hoàn thành dãy.

Nếu previous[i] ≥ first, bỏ qua i. Cùng giá trị này đã được thử ở một vị trí sớm hơn trong phạm vi hiện tại. Mọi phần đuôi có thể chọn sau i đều có thể chọn sau vị trí sớm hơn, nên không mất đáp án. Khi chuyển sang mức tiếp theo, first thay đổi, cho phép chọn lại cùng giá trị ở một vị trí khác.

Vector chosen lưu các chỉ số để quay lui. Khi đã in xong một dãy hoặc hết ứng viên, bỏ chỉ số cuối và thử vị trí kế tiếp ở mức trước.

## Độ phức tạp

Gọi S là tổng số vị trí được xét qua các lần quay lui và R là số dãy được in. Thời gian O(n log(n + 1) + S + kR), bộ nhớ phụ O(n + k). Khi các phần tử khác nhau, có thể có tới C(n, k) dãy kết quả.

## Ví dụ

Đầu vào

```text
3 2
1 2 1
```

Đầu ra

```text
1 2
1 1
2 1
```

Dãy 1 2 và dãy 2 1 khác nhau vì thứ tự có ý nghĩa.

## Test biên

| Đầu vào | Kết quả |
|---|---|
| 0 0 | [] |
| 2 3 1 2 | NONE |
| 4 2 1 1 1 1 | Một dòng 1 1 |
| 3 3 2 1 2 | Một dòng 2 1 2 |
