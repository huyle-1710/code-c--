# Chuyển nút đầu danh sách thứ hai lên đầu danh sách thứ nhất

[Đề gốc – Linked List/12](https://www.techiedelight.com/move-front-node-given-list-front-another-list/)

Chuyển đúng một nút từ đầu danh sách thứ hai sang đầu danh sách thứ nhất. Nếu danh sách thứ hai rỗng, giữ nguyên cả hai.

## Input

Nhập lần lượt hai danh sách. Mỗi danh sách bắt đầu bằng số nút không âm, sau đó là các giá trị nguyên có dấu 64 bit theo thứ tự từ đầu đến cuối.

## Output

In danh sách thứ nhất rồi danh sách thứ hai, mỗi danh sách trên một dòng. Các giá trị cách nhau một dấu cách. In EMPTY cho danh sách rỗng.

## Giải thuật

Dùng std::forward_list để lưu hai danh sách liên kết đơn. Nếu nguồn có nút, gọi splice_after với hai vị trí before_begin(). Hàm tách nút ngay sau vị trí trước đầu nguồn rồi nối nó trước nút đầu đích. Cách này chuyển chính nút cũ, kể cả khi đích đang rỗng.

## Độ phức tạp

Thao tác chuyển mất O(1) thời gian và O(1) bộ nhớ phụ. Với n và m nút, toàn chương trình mất O(n + m) thời gian và O(n + m) bộ nhớ để lưu hai danh sách.

## Ví dụ

Input

~~~text
3 1 2 3
3 6 4 2
~~~

Output

~~~text
6 1 2 3
4 2
~~~

Nút 6 trở thành đầu danh sách thứ nhất, còn nút 4 trở thành đầu danh sách thứ hai.

## Test biên

Dấu / phân cách các dòng.

- `0 / 0` → `EMPTY / EMPTY`
- `0 / 1 -2` → `-2 / EMPTY`
- `2 4 5 / 0` → `4 5 / EMPTY`
