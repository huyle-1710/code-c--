# Liệt kê các chuỗi con đối xứng phân biệt

[Đề gốc – String/11](https://www.techiedelight.com/find-possible-palindromic-substrings-string/)

Tìm mọi đoạn liên tiếp không rỗng đọc xuôi và ngược giống nhau.

## Input

Một dòng ASCII. Cho phép dòng rỗng, phân biệt chữ hoa và chữ thường, giữ nguyên khoảng trắng.

## Output

Mỗi chuỗi con chỉ in một lần trên một dòng, theo vị trí kết thúc lần xuất hiện đầu tiên từ trái sang phải. Dòng đầu vào rỗng không sinh kết quả.

## Giải thuật

Dùng cây đối xứng (Eertree). Mỗi nút lưu độ dài, liên kết tới hậu tố đối xứng ngắn hơn dài nhất và các cạnh mở rộng bằng cùng một ký tự ở hai đầu. Hai gốc có độ dài −1 và 0 để xử lý tâm lẻ và chẵn.

Khi đọc ký tự c, bắt đầu từ hậu tố đối xứng dài nhất của phần đã đọc và đi theo liên kết hậu tố tới khi có thể ghép thêm c ở hai phía. Nếu cạnh c chưa có, tạo nút và tìm liên kết hậu tố bằng cách tiếp tục thử các hậu tố ngắn hơn. In ngay đoạn vừa tạo. Chỉ hậu tố đối xứng dài nhất mới có thể là kết quả mới, vì mọi hậu tố đối xứng ngắn hơn của nó cũng xuất hiện ở đầu đoạn này, tức đã gặp trước đó.

## Độ phức tạp

Với n ký tự ASCII và L là tổng độ dài các kết quả, thời gian O(n + L) và bộ nhớ O(n). Mỗi bước thêm nhiều nhất một nút. Các lần lùi theo liên kết hậu tố được bù bởi việc độ dài hậu tố tăng tối đa 2 mỗi bước.

## Ví dụ

Input

~~~text
google
~~~

Output

~~~text
g
o
oo
goog
l
e
~~~

Khi đọc chữ g thứ hai, goog là kết quả mới, còn g đã được in ở bước đầu.

## Test biên

Dấu / phân cách các dòng trong các ví dụ dưới đây.

- `a` → `a`
- `aaa` → `a / aa / aaa`
- `abba` → `a / b / bb / abba`
- `aba` → `a / b / aba`
- Dòng rỗng → không in dòng nào.
