# Mảng hai chiều MxN – Nhập, xuất và tính tổng các phần tử trên đường chéo chính (Do-While)

## Thông tin bài tập

- **Trường:** UIT – Đại học Công nghệ Thông tin.
- **Học kỳ:** HK1.
- **Môn học:** Nhập môn lập trình.
- **Ngày thực hành:** 09/12/2026.
- **Ngôn ngữ:** C.

## Yêu cầu bài toán

- Nhập số dòng m và số cột n.
- Nhập giá trị các phần tử trong mảng hai chiều.
- Xuất mảng hai chiều ra màn hình dưới dạng ma trận.
- Xác định các phần tử nằm trên đường chéo chính.
- Tính và xuất tổng các phần tử trên đường chéo chính bằng vòng lặp do-while.

## Kiến thức áp dụng

- Mảng hai chiều (Two-Dimensional Array).
- Vòng lặp do-while lồng nhau (Nested Do-While Loop).
- Câu lệnh điều kiện if (Conditional Statement).
- Chỉ số dòng (Row Index).
- Chỉ số cột (Column Index).
- Duyệt mảng hai chiều (Array Traversal).
- Đường chéo chính (Main Diagonal).
- Phép cộng dồn (Accumulation).

## Thuật toán tính tổng các phần tử trên đường chéo chính

```c
int tong = 0;

i = 0;
do
{
    j = 0;
    do
    {
        if (i == j)
        {
            tong = tong + a[i][j];
        }

        j++;
    }
    while (j < n);

    printf("\n");
    i++;
}
while (i < m);

printf("%d", tong);
```

## Ví dụ minh họa

**Dữ liệu đầu vào:**

```text
Nhap so dong m: 3
Nhap so cot n: 3

a[0][0]: 1
a[0][1]: 2
a[0][2]: 3
a[1][0]: 4
a[1][1]: 5
a[1][2]: 6
a[2][0]: 7
a[2][1]: 8
a[2][2]: 9
```

**Kết quả chương trình:**

```text
Mang 2 chieu sau khi nhap:
    1    2    3
    4    5    6
    7    8    9



15
```

Tổng các phần tử trên đường chéo chính:

```text
tong = a[0][0] + a[1][1] + a[2][2]
     = 1 + 5 + 9
     = 15
```

## Độ phức tạp thuật toán

- Thời gian nhập mảng: O(m × n).
- Thời gian xuất mảng: O(m × n).
- Thời gian tính tổng đường chéo chính: O(m × n).
- Độ phức tạp thời gian toàn chương trình: O(m × n).
- Bộ nhớ phụ trợ: O(1), không tính bộ nhớ lưu trữ mảng.
- Số lần duyệt khi tính tổng: m × n.
- Số lần cộng dồn: min(m, n).

## Lưu ý

- Biến i đại diện cho chỉ số dòng.
- Biến j đại diện cho chỉ số cột.
- Chỉ số mảng bắt đầu từ 0.
- Các phần tử trên đường chéo chính thỏa mãn điều kiện i == j.
- Biến tong phải được khởi tạo bằng 0 trước khi tính tổng.
- Đặt lại i = 0 trước mỗi quá trình duyệt mảng.
- Đặt lại j = 0 khi chuyển sang dòng mới.
- Tăng j++ sau mỗi lần duyệt phần tử.
- Tăng i++ sau khi duyệt xong một dòng.
- Vòng lặp do-while thực hiện thân vòng lặp ít nhất một lần trước khi kiểm tra điều kiện.
- Định dạng %5d giúp căn chỉnh các phần tử khi xuất ma trận.
- Cần kiểm tra m và n lớn hơn 0 trước khi duyệt mảng.
- Giới hạn mảng: 10 dòng và 20 cột.
- Có thể tối ưu thuật toán tính tổng đường chéo chính bằng một vòng lặp do-while.
