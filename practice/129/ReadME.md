# Tìm độ dài chuỗi con chẵn có tổng hai nửa bằng nhau

[Đề gốc – String/19](https://www.techiedelight.com/longest-even-length-palidromic-sum-substring/)

Tìm đoạn liên tiếp dài nhất có số chữ số chẵn và tổng các chữ số nửa trái bằng tổng các chữ số nửa phải.

## Input

Một dòng gồm các chữ số từ 0 đến 9, có thể rỗng hoặc bắt đầu bằng 0.

## Output

In độ dài lớn nhất, hoặc 0 nếu không có đoạn thỏa mãn. In INVALID nếu dòng chứa ký tự ngoài tập chữ số.

## Giải thuật

Mỗi đoạn chẵn có đúng một tâm nằm giữa hai chữ số. Từ từng tâm, mở rộng đều về hai phía. Duy trì hiệu tổng bằng cách cộng chữ số mới bên trái và trừ chữ số mới bên phải. Khi hiệu bằng 0, so sánh độ dài hiện tại với kỷ lục. Một hiệu khác 0 vẫn có thể trở về 0 ở lần mở rộng sau. Chỉ bỏ qua tâm nếu đoạn dài nhất có thể tạo ở đó không dài hơn kết quả đã biết.

## Độ phức tạp

Với n chữ số, có O(n) tâm và mỗi tâm mở rộng tối đa O(n) lần. Thời gian xấu nhất O(n²), bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
13267224
~~~

Output

~~~text
6
~~~

Đoạn 326722 có tổng mỗi nửa là 11 vì 3 + 2 + 6 = 7 + 2 + 2.

## Test biên

“Rỗng” biểu thị một dòng trống.

- `Rỗng` → `0`
- `7` → `0`
- `12` → `0`
- `0000` → `4`
- `546374` → `4`
- `1a` → `INVALID`
