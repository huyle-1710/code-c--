# Kiểm tra dãy con lặp trong chuỗi

[Đề gốc – String/3](https://www.techiedelight.com/check-repeated-subsequence-present-string-not/)

Tìm xem có hai dãy con giống nhau dài ít nhất 2 hay không. Mỗi dãy giữ thứ tự ban đầu, có thể bỏ qua ký tự. Ở từng vị trí tương ứng, hai dãy phải dùng hai chỉ số khác nhau.

## Input

Một dòng ASCII, phân biệt hoa thường và giữ khoảng trắng.

## Output

In YES nếu có dãy con lặp, ngược lại in NO.

## Giải thuật

Chỉ cần kiểm tra độ dài 2 vì có thể lấy hai ký tự đầu của mọi dãy dài hơn. Một ký tự xuất hiện ba lần đã đủ tạo hai cặp bằng nhau từ lần 1–2 và 2–3.

Nếu mỗi ký tự xuất hiện tối đa hai lần, cặp AB với A khác B lặp được khi A thứ nhất đứng trước B thứ nhất và A thứ hai đứng trước B thứ hai. Khi gặp B lần hai, so sánh vị trí đầu của B với vị trí đầu nhỏ nhất trong các ký tự đã gặp hai lần. Nếu vị trí nhỏ nhất này đứng trước B đầu tiên, ta có đáp án. Nếu chưa, vị trí đầu của B trở thành mốc nhỏ nhất mới.

## Độ phức tạp

O(n) thời gian với n ký tự và O(1) bộ nhớ phụ do bảng ký tự cố định.

## Ví dụ

Input

~~~text
XYBAXB
~~~

Output

~~~text
YES
~~~

Đánh số từ 1, các cặp chỉ số (1, 3) và (5, 6) cùng tạo XB.

## Test biên

- `Dòng rỗng` → `NO`
- `AA` → `NO`
- `AAA` → `YES`
- `ABBA` → `NO`
- `AABB` → `YES`
- `ABCA` → `NO`
