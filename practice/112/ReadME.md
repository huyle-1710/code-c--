# Tìm chuỗi con đối xứng dài nhất

[Đề gốc – String/2](https://www.techiedelight.com/longest-palindromic-substring-non-dp-space-optimized-solution/)

Tìm đoạn ký tự liên tiếp dài nhất đọc xuôi và ngược giống nhau, không dùng bảng quy hoạch động.

## Input

Nhập một dòng ký tự ASCII, có thể rỗng. Phân biệt chữ hoa, chữ thường và giữ nguyên khoảng trắng.

## Output

In chuỗi con tìm được. Nếu có nhiều đáp án dài bằng nhau, chọn đoạn bắt đầu sớm nhất. Với chuỗi rỗng, in một dòng trống.

## Giải thuật

Duyệt từng đoạn liên tiếp cực đại gồm các ký tự giống nhau và lấy cả đoạn làm tâm. Mở rộng đều về hai phía khi hai ký tự ngoài biên bằng nhau. Cách này xét được cả độ dài chẵn và lẻ. Nếu tâm lệch khỏi giữa đoạn ký tự giống nhau, một phía sẽ gặp ký tự khác khi phía kia vẫn ở trong đoạn, nên kết quả không thể dài hơn chính đoạn đó. Chỉ cập nhật khi tìm được kết quả dài hơn để ưu tiên vị trí đầu tiên.

## Độ phức tạp

Với n ký tự, thời gian xấu nhất O(n²). Ngoài chuỗi đầu vào, chương trình dùng O(1) bộ nhớ phụ.

## Ví dụ

Input

~~~text
bananas
~~~

Output

~~~text
anana
~~~

Mở rộng từ chữ n ở giữa anana thu được đoạn dài 5 ký tự.

## Test biên

- `x` → `x`
- `aaaa` → `aaaa`
- `cbbd` → `bb`
- `babad` → `bab`
- `a b a` → `a b a`
- Dòng rỗng → dòng rỗng.
