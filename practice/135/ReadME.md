# Liệt kê mọi hoán vị đối xứng của chuỗi

[Đề gốc – String/25](https://www.techiedelight.com/find-palindromic-permutations-string/)

Sắp xếp lại toàn bộ ký tự để chuỗi đọc xuôi và ngược giống nhau.

## Input

Một dòng chứa chuỗi ASCII, giữ nguyên khoảng trắng.

## Output

In mỗi hoán vị đối xứng khác nhau trên một dòng theo thứ tự từ điển. In -1 nếu không có. Chuỗi rỗng có một hoán vị rỗng.

## Giải thuật

Mỗi cặp vị trí đối xứng dùng hai ký tự giống nhau. Vì chỉ có tối đa một vị trí giữa, hai tần suất lẻ trở lên khiến bài toán vô nghiệm. Đặt ký tự lẻ duy nhất (nếu có) ở giữa. Lấy một nửa mỗi tần suất để tạo nửa trái theo thứ tự tăng dần. Dùng next_permutation để duyệt từng nửa trái khác nhau, rồi ghép với phần giữa và nửa trái đảo ngược. Mỗi nửa trái xác định duy nhất một đáp án.

## Độ phức tạp

Với n ký tự và P kết quả, thời gian O(n + 1 + P(n + 1)), bộ nhớ phụ O(n + 1). In ngay từng kết quả.

## Ví dụ

Input

~~~text
aabbc
~~~

Output

~~~text
abcba
bacab
~~~

Nửa trái có hai cách sắp xếp là ab và ba. Ký tự c luôn đứng giữa.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `abc` → `-1`
- `x` → `x`
- `aaaa` → `aaaa`
- `Rỗng` → `Rỗng`
