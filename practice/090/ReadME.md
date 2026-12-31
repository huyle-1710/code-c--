# Liệt kê các từ giải mã từ dãy chữ số

[Đề gốc – Binary Tree/20](https://www.techiedelight.com/combinations-of-words-formed-replacing-given-numbers-corresponding-english-alphabet/)

Chia chuỗi thành các nhóm liên tiếp từ 1 đến 26, tương ứng A đến Z. Phải dùng hết chuỗi. Số 0 chỉ hợp lệ trong 10 hoặc 20.

## Input

Một chuỗi chữ số không rỗng, viết liền.

## Output

Mỗi từ trên một dòng theo thứ tự từ điển. In NONE nếu không có cách giải mã. In INVALID nếu dữ liệu sai định dạng.

## Giải thuật

Đánh dấu hậu tố rỗng là giải mã được. Xét từ phải sang trái, một hậu tố hợp lệ nếu có thể lấy một hoặc hai chữ số tạo mã đúng và phần còn lại hợp lệ. Dùng ngăn xếp để quay lui, chỉ đi vào các hậu tố đã đánh dấu. Thử một chữ số trước hai chữ số vì A–I đứng trước J–Z. Mỗi cách chia ứng với đúng một đường đi đến cuối chuỗi.

## Độ phức tạp

Với n chữ số và L là tổng độ dài các từ in ra, thời gian O(n + L), bộ nhớ O(n). Mỗi nhánh được duyệt đều dẫn tới ít nhất một từ.

## Ví dụ

Input

~~~text
122
~~~

Output

~~~text
ABB
AV
LB
~~~

Ba cách chia là 1|2|2, 1|22 và 12|2.

## Test biên

- 0 → NONE.
- 101 → JA.
- 27 → BG vì 27 vượt quá 26.
- 100 → NONE vì chữ số 0 cuối không ghép được.
