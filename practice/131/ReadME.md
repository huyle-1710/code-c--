# Đảo thứ tự các từ trong văn bản

[Đề gốc – String/21](https://www.techiedelight.com/reverse-text-without-reversing-individual-words/)

Đưa từ cuối lên đầu và tiếp tục theo thứ tự ngược lại, giữ nguyên cách viết từng từ.

## Input

Một dòng ASCII. Mỗi từ là một đoạn liên tiếp không chứa dấu cách hoặc tab. Dấu câu đi cùng từ.

## Output

In văn bản sau khi đảo. Các ký tự phân cách cũng đổi vị trí theo phép đảo toàn dòng, không bị xóa hay gộp.

## Giải thuật

Đảo toàn bộ dòng để đổi thứ tự các từ. Lúc này từng từ bị viết ngược. Duyệt từ trái sang phải, bỏ qua dấu cách và tab, tìm điểm cuối mỗi từ rồi đảo riêng đoạn đó. Mỗi từ được đảo hai lần về mặt ký tự nên giữ nguyên cách viết.

## Độ phức tạp

O(n) thời gian với n ký tự vì tổng độ dài các từ không vượt quá n. Hai phép đảo thực hiện tại chỗ, dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
Code is fun!
~~~

Output

~~~text
fun! is Code
~~~

Dấu chấm than vẫn đứng sau chữ fun.

## Test biên

“Rỗng” biểu thị một dòng trống.

- `Rỗng` → `Rỗng`
- `Hello` → `Hello`
- `one  two three` → `three two  one`
- `a b c` → `c b a`
