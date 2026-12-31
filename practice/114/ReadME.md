# Kiểm tra hai chuỗi có phải phép xoay vòng của nhau

[Đề gốc – String/4](https://www.techiedelight.com/check-strings-can-derived-circularly-rotating/)

Kiểm tra xem có thể biến chuỗi X thành Y bằng cách chuyển một tiền tố ra cuối chuỗi hay không. Xoay sang phải cũng có thể biểu diễn bằng một lần xoay sang trái.

## Input

Hai dòng ASCII lần lượt chứa X và Y. Dòng có thể rỗng. Giữ khoảng trắng và phân biệt hoa thường.

## Output

In YES nếu xoay được, kể cả xoay 0 bước. In NO nếu không được và INVALID nếu thiếu dòng thứ hai.

## Giải thuật

Hai chuỗi cùng độ dài là phép xoay của nhau khi và chỉ khi phép xoay nhỏ nhất theo thứ tự từ điển của chúng giống nhau. So sánh hai dạng nhỏ nhất bằng chỉ số vòng, không tạo bản sao.

Để tìm dạng nhỏ nhất, xét hai điểm bắt đầu i và j. Nếu k ký tự đầu trùng nhau rồi phía i có ký tự lớn hơn, bỏ các điểm từ i đến i + k. Với mỗi độ dịch t từ 0 đến k, điểm i + t vẫn thua j + t sau k − t ký tự bằng nhau. Xử lý tương tự nếu phía j lớn hơn. Khi hai điểm trùng nhau, giữ một điểm và tăng điểm kia. Dừng khi một điểm vượt phạm vi hoặc hai phép xoay trùng đủ n ký tự.

## Độ phức tạp

O(n + m) thời gian cho hai chuỗi dài n và m. Sau k ký tự trùng và một lần khác nhau, một chỉ số tiến ít nhất k + 1 bước. Bộ nhớ phụ O(1).

## Ví dụ

Input

~~~text
ABCD
DABC
~~~

Output

~~~text
YES
~~~

Chuyển ABC ra cuối ABCD thu được DABC.

## Test biên

Dấu / phân cách hai dòng đầu vào trong các ví dụ dưới đây.

- `Hai dòng rỗng` → `YES`
- `ab / abc` → `NO`
- `abab / baba` → `YES`
- `abc / acb` → `NO`
- `a / A` → `NO`
