# Tìm k ký tự không lặp đầu tiên trong một lần duyệt

[Đề gốc – String/15](https://www.techiedelight.com/first-k-non-repeating-characters-string/)

Lấy tối đa k ký tự xuất hiện đúng một lần trong chuỗi, theo thứ tự từ trái sang phải. Chỉ duyệt chuỗi đầu vào một lần.

## Input

Dòng đầu chứa chuỗi ASCII, có thể rỗng. Tính cả dấu cách và phân biệt chữ hoa với chữ thường. Dòng sau chứa số nguyên k không âm trong phạm vi 64 bit có dấu.

## Output

In các ký tự tìm được cách nhau bằng một dấu cách. Nếu có ít hơn k ký tự thì in tất cả những ký tự đạt yêu cầu. Nếu không chọn được ký tự nào thì in dòng trống. In INVALID nếu k không hợp lệ.

## Giải thuật

Khi duyệt chuỗi, lưu mỗi ký tự vào danh sách thứ tự đúng lần đầu gặp nó. Bộ đếm của mỗi ký tự dừng ở 2 vì mọi giá trị từ 2 trở lên đều bị loại. Sau khi đọc hết chuỗi, chỉ xét danh sách ký tự phân biệt, lấy các ký tự có bộ đếm bằng 1 và dừng khi đủ k. Danh sách này bảo toàn thứ tự xuất hiện ban đầu.

## Độ phức tạp

O(n + 1) thời gian với n ký tự, O(1) bộ nhớ phụ vì bảng đếm và danh sách thứ tự có tối đa 256 phần tử mỗi loại.

## Ví dụ

Input

~~~text
ABCDBAGHCHFAC
3
~~~

Output

~~~text
D G F
~~~

A, B, C và H đều xuất hiện nhiều lần. Ba ký tự còn lại theo thứ tự là D, G và F.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `aab / 5` → `b`
- `abc / 0` → `Rỗng`
- `aa / 1` → `Rỗng`
- `Rỗng / 3` → `Rỗng`
- `xyz / -1` → `INVALID`
