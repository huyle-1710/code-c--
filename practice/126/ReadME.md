# Nhóm các từ là hoán vị của nhau

[Đề gốc – String/16](https://www.techiedelight.com/group-anagrams-together-given-list-words/)

Xếp các từ vào cùng nhóm nếu có thể sắp xếp lại toàn bộ ký tự của từ này để được từ kia. Số lần xuất hiện của từng ký tự phải bằng nhau.

## Input

Đọc các từ ASCII phân cách bằng khoảng trắng đến hết dữ liệu. Phân biệt chữ hoa và chữ thường.

## Output

In mỗi nhóm trên một dòng, các từ cách nhau bằng dấu cách. Xếp nhóm theo lần đầu xuất hiện và giữ thứ tự nhập trong từng nhóm, kể cả từ trùng. Danh sách rỗng không sinh dòng nào.

## Giải thuật

Sắp xếp ký tự trên bản sao của mỗi từ để tạo khóa. Hai từ có cùng khóa khi và chỉ khi chúng chứa cùng các ký tự với cùng số lần xuất hiện. Dùng std::map tra chỉ số nhóm theo khóa. Gặp khóa mới thì thêm nhóm vào cuối danh sách. Đưa từ gốc vào nhóm tương ứng để giữ nguyên cách viết.

## Độ phức tạp

Gọi S là tổng độ dài các từ, L là độ dài từ dài nhất và G là số nhóm. Sắp xếp và tra cứu tốn O(S log(L + 1) + S log(G + 1)) thời gian, ngoài thời gian đọc dữ liệu. Bộ nhớ O(S + 1).

## Ví dụ

Input

~~~text
CARS REPAID DUES NOSE SIGNED LANE PAIRED ARCS GRAB USED ONES BRAG SUED LEAN SCAR DESIGN
~~~

Output

~~~text
CARS ARCS SCAR
REPAID PAIRED
DUES USED SUED
NOSE ONES
SIGNED DESIGN
LANE LEAN
GRAB BRAG
~~~

CARS, ARCS và SCAR có cùng khóa ACRS. Nhóm này đứng đầu vì CARS xuất hiện trước tiên.

## Test biên

Dấu / phân cách các dòng và “Rỗng” biểu thị một dòng trống.

- `Rỗng` → `Không có dòng`
- `a A a` → `a a / A`
- `ab aab baa ba` → `ab ba / aab baa`
- `one` → `one`
