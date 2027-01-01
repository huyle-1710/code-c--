# Tìm mọi vị trí xuất hiện của mẫu trong văn bản

[Đề gốc – String/17](https://www.techiedelight.com/introduction-pattern-matching/)

Tìm tất cả đoạn liên tiếp bằng mẫu, bao gồm cả những lần xuất hiện chồng lên nhau.

## Input

Dòng đầu chứa văn bản, dòng thứ hai chứa mẫu. Cả hai là chuỗi ASCII có thể rỗng. Giữ nguyên khoảng trắng và phân biệt chữ hoa với chữ thường.

## Output

In các chỉ số bắt đầu từ 0 theo thứ tự tăng dần, cách nhau bằng dấu cách. In -1 nếu không khớp. Quy ước mẫu rỗng khớp ở mọi ranh giới từ 0 đến độ dài văn bản. In INVALID nếu thiếu dòng thứ hai.

## Giải thuật

Dùng phương pháp so khớp trực tiếp. Nếu mẫu dài hơn văn bản thì không có vị trí hợp lệ. Với văn bản dài n và mẫu dài m ≤ n, xét từng vị trí từ 0 đến n − m. So sánh trực tiếp m ký tự với mẫu, in chỉ số khi trùng và luôn tiến đúng một vị trí. Nhờ vậy không bỏ qua kết quả chồng nhau.

## Độ phức tạp

Sau khi đọc dữ liệu, tối đa O((n − m + 1)(m + 1)) thời gian khi m ≤ n, tính mỗi lần in chỉ số là một thao tác. Nếu m > n, chỉ cần O(1) thời gian kiểm tra. Bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
ABCABAABCABAC
CAB
~~~

Output

~~~text
2 8
~~~

Các đoạn ở chỉ số 2–4 và 8–10 đều bằng CAB.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `aaaa / aa` → `0 1 2`
- `a / abc` → `-1`
- `ab / Rỗng` → `0 1 2`
- `Rỗng / Rỗng` → `0`
- `abc` → `INVALID`
