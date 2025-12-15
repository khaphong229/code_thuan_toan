// ===================================
// CÂY NHỊ PHÂN - GIẢI THÍCH CHO TRẺ LỚP 5
// ===================================

#include <iostream>
#include <vector>
using namespace std;

// Bước 1: Tạo một "nhánh cây" (Node)
class Node
{
public:
    int gia_tri;    // Số ghi trên nhánh này
    Node *con_trai; // Cành con bên trái
    Node *con_phai; // Cành con bên phải

    // Constructor (hàm khởi tạo)
    Node(int gt)
    {
        gia_tri = gt;
        con_trai = NULL;
        con_phai = NULL;
    }
};

// Bước 2: Tạo cây nhị phân
class CayNhiPhan
{
private:
    Node *goc; // Gốc cây

    // Hàm phụ: Thêm vào vị trí cụ thể
    void themVaoViTri(Node *node_hien_tai, int gia_tri)
    {
        // Quy tắc: Số nhỏ hơn → sang trái, số lớn hơn → sang phải

        if (gia_tri < node_hien_tai->gia_tri)
        {
            // Đi sang trái
            if (node_hien_tai->con_trai == NULL)
            {
                node_hien_tai->con_trai = new Node(gia_tri);
                cout << "✓ Thêm " << gia_tri << " vào bên TRÁI của "
                     << node_hien_tai->gia_tri << endl;
            }
            else
            {
                themVaoViTri(node_hien_tai->con_trai, gia_tri);
            }
        }
        else
        {
            // Đi sang phải
            if (node_hien_tai->con_phai == NULL)
            {
                node_hien_tai->con_phai = new Node(gia_tri);
                cout << "✓ Thêm " << gia_tri << " vào bên PHẢI của "
                     << node_hien_tai->gia_tri << endl;
            }
            else
            {
                themVaoViTri(node_hien_tai->con_phai, gia_tri);
            }
        }
    }

    // Hàm phụ: Tìm tại vị trí cụ thể
    bool timTaiViTri(Node *node_hien_tai, int gia_tri)
    {
        // Nếu không có nhánh nào → không tìm thấy
        if (node_hien_tai == NULL)
        {
            cout << "✗ Không tìm thấy " << gia_tri << endl;
            return false;
        }

        cout << "  Đang xét nhánh: " << node_hien_tai->gia_tri << endl;

        // Tìm thấy!
        if (gia_tri == node_hien_tai->gia_tri)
        {
            cout << "✓ Tìm thấy " << gia_tri << "!" << endl;
            return true;
        }

        // Số nhỏ hơn → tìm bên trái
        if (gia_tri < node_hien_tai->gia_tri)
        {
            cout << "  " << gia_tri << " < " << node_hien_tai->gia_tri
                 << " → Đi sang TRÁI" << endl;
            return timTaiViTri(node_hien_tai->con_trai, gia_tri);
        }

        // Số lớn hơn → tìm bên phải
        else
        {
            cout << "  " << gia_tri << " > " << node_hien_tai->gia_tri
                 << " → Đi sang PHẢI" << endl;
            return timTaiViTri(node_hien_tai->con_phai, gia_tri);
        }
    }

    // Hàm phụ: Duyệt cây (in order)
    void duyetCay(Node *node, vector<int> &danh_sach)
    {
        if (node != NULL)
        {
            // Bước 1: Xem con trái trước
            duyetCay(node->con_trai, danh_sach);
            // Bước 2: Ghi số hiện tại
            danh_sach.push_back(node->gia_tri);
            // Bước 3: Xem con phải sau
            duyetCay(node->con_phai, danh_sach);
        }
    }

    // Hàm phụ: Vẽ node
    void veNode(Node *node, string prefix, bool is_tail)
    {
        if (node != NULL)
        {
            cout << prefix << (is_tail ? "└── " : "├── ") << node->gia_tri << endl;
            if (node->con_trai != NULL || node->con_phai != NULL)
            {
                if (node->con_trai != NULL)
                {
                    veNode(node->con_trai, prefix + (is_tail ? "    " : "│   "), false);
                }
                else
                {
                    cout << prefix << (is_tail ? "    " : "│   ") << "├── (trống)" << endl;
                }

                if (node->con_phai != NULL)
                {
                    veNode(node->con_phai, prefix + (is_tail ? "    " : "│   "), true);
                }
                else
                {
                    cout << prefix << (is_tail ? "    " : "│   ") << "└── (trống)" << endl;
                }
            }
        }
    }

public:
    // Constructor
    CayNhiPhan()
    {
        goc = NULL; // Ban đầu cây chưa có gốc
    }

    // Thêm một số vào cây
    void themSo(int gia_tri)
    {
        if (goc == NULL)
        {
            // Nếu cây trống, số này làm gốc
            goc = new Node(gia_tri);
            cout << "✓ Đã tạo gốc cây: " << gia_tri << endl;
        }
        else
        {
            // Nếu đã có gốc, tìm chỗ để thêm
            themVaoViTri(goc, gia_tri);
        }
    }

    // Tìm một số trong cây
    bool timSo(int gia_tri)
    {
        cout << "\n🔍 Đang tìm số " << gia_tri << "..." << endl;
        return timTaiViTri(goc, gia_tri);
    }

    // In ra tất cả các số theo thứ tự từ bé đến lớn
    void inTheoThuTu()
    {
        cout << "\n📋 Các số trong cây (từ bé đến lớn):" << endl;
        vector<int> danh_sach;
        duyetCay(goc, danh_sach);

        for (int i = 0; i < danh_sach.size(); i++)
        {
            cout << danh_sach[i];
            if (i < danh_sach.size() - 1)
                cout << " → ";
        }
        cout << endl;
    }

    // Vẽ cây ra màn hình (đơn giản)
    void veCay()
    {
        cout << "\n🌳 Hình dạng cây:" << endl;
        veNode(goc, "", true);
    }
};

// ===================================
// CHẠY THỬ CHƯƠNG TRÌNH
// ===================================

int main()
{
    cout << "==================================================" << endl;
    cout << "CHÀO MỪNG ĐẾN VỚI CÂY NHỊ PHÂN!" << endl;
    cout << "==================================================" << endl;

    // Tạo một cây mới
    CayNhiPhan cay;

    // Thêm các số vào cây
    cout << "\n📝 BƯỚC 1: Thêm các số vào cây" << endl;
    cout << "--------------------------------------------------" << endl;
    int cac_so[] = {10, 5, 15, 3, 7, 12, 20};
    int so_luong = sizeof(cac_so) / sizeof(cac_so[0]);

    for (int i = 0; i < so_luong; i++)
    {
        cay.themSo(cac_so[i]);
    }

    // Vẽ cây
    cay.veCay();

    // In các số theo thứ tự
    cay.inTheoThuTu();

    // Tìm kiếm một số
    cout << "\n📝 BƯỚC 2: Tìm kiếm số" << endl;
    cout << "--------------------------------------------------" << endl;
    cay.timSo(7);
    cay.timSo(100);

    cout << "\n==================================================" << endl;
    cout << "HOÀN THÀNH! 🎉" << endl;
    cout << "==================================================" << endl;

    return 0;
}
