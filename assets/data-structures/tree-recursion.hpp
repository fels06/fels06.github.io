#pragma once
#include <utility>

template <class Item>
class binary_tree_node {
public:
    // 데이터와 좌우 자식 포인터를 설정한다.
    binary_tree_node(const Item& init_data = Item(),
                     binary_tree_node* init_left = nullptr,
                     binary_tree_node* init_right = nullptr)
        : data_field(init_data), left_field(init_left),
          right_field(init_right) {}

    // 데이터를 수정 가능한 참조로 반환한다.
    Item& data() { return data_field; }

    // 데이터를 읽기 전용 참조로 반환한다.
    const Item& data() const { return data_field; }

    // 왼쪽 자식 포인터를 수정 가능한 참조로 반환한다.
    binary_tree_node*& left() { return left_field; }

    // 왼쪽 자식을 읽기 전용으로 반환한다.
    const binary_tree_node* left() const { return left_field; }

    // 오른쪽 자식 포인터를 수정 가능한 참조로 반환한다.
    binary_tree_node*& right() { return right_field; }

    // 오른쪽 자식을 읽기 전용으로 반환한다.
    const binary_tree_node* right() const { return right_field; }

    // 데이터를 변경한다.
    void set_data(const Item& new_data) { data_field = new_data; }

    // 왼쪽 자식을 변경한다.
    void set_left(binary_tree_node* new_left) { left_field = new_left; }

    // 오른쪽 자식을 변경한다.
    void set_right(binary_tree_node* new_right) { right_field = new_right; }

    // 자식이 없는 노드인지 확인한다.
    bool is_leaf() const {
        return left_field == nullptr && right_field == nullptr;
    }

private:
    Item data_field;
    binary_tree_node* left_field;
    binary_tree_node* right_field;
};

template <class Item>
Item sum_tree(binary_tree_node<Item>* root_ptr) {
    if (!root_ptr) return 0;
    return root_ptr->data() + sum_tree(root_ptr->left())
                            + sum_tree(root_ptr->right());
}

template <class Item>
int count_single(binary_tree_node<Item>* p) {
    if (!p) return 0;
    bool one = (p->left() == nullptr) != (p->right() == nullptr);
    return one + count_single(p->left()) + count_single(p->right());
}

template <class Item>
void mirror(binary_tree_node<Item>* p) {
    if (!p) return;
    std::swap(p->left(), p->right());
    mirror(p->left());
    mirror(p->right());
}

template <class Item>
int count_nodes(binary_tree_node<Item>* p) {
    if (!p) return 0;
    return 1 + count_nodes(p->left()) + count_nodes(p->right());
}

template <class Item>
int count_internal(binary_tree_node<Item>* p) {
    if (!p || p->is_leaf()) return 0;
    return 1 + count_internal(p->left()) + count_internal(p->right());
}

template <class Item>
int count_two(binary_tree_node<Item>* p) {
    if (!p) return 0;
    bool two = p->left() && p->right();
    return two + count_two(p->left()) + count_two(p->right());
}

template <class Item>
int count_level(binary_tree_node<Item>* p, int k) {
    if (!p || k < 0) return 0;
    if (k == 0) return 1;
    return count_level(p->left(), k - 1) + count_level(p->right(), k - 1);
}

template <class Item>
int count_value(binary_tree_node<Item>* p, Item x) {
    if (!p) return 0;
    return (p->data() == x) + count_value(p->left(), x)
                            + count_value(p->right(), x);
}

template <class Item>
int count_greater(binary_tree_node<Item>* p, Item x) {
    if (!p) return 0;
    return (p->data() > x) + count_greater(p->left(), x)
                           + count_greater(p->right(), x);
}

template <class Item>
bool contains(binary_tree_node<Item>* p, Item x) {
    if (!p) return false;
    return p->data() == x || contains(p->left(), x)
                          || contains(p->right(), x);
}

template <class Item>
binary_tree_node<Item>* bst_find(binary_tree_node<Item>* p, Item x) {
    if (!p || p->data() == x) return p;
    if (x < p->data()) return bst_find(p->left(), x);
    return bst_find(p->right(), x);
}

template <class Item>
binary_tree_node<Item>* bst_min(binary_tree_node<Item>* p) {
    if (!p || !p->left()) return p;
    return bst_min(p->left());
}

template <class Item>
binary_tree_node<Item>* bst_max(binary_tree_node<Item>* p) {
    if (!p || !p->right()) return p;
    return bst_max(p->right());
}

template <class Item>
Item sum_leaves(binary_tree_node<Item>* p) {
    if (!p) return 0;
    if (p->is_leaf()) return p->data();
    return sum_leaves(p->left()) + sum_leaves(p->right());
}

template <class Item>
bool has_sum(binary_tree_node<Item>* p, Item s) {
    if (!p) return false;
    s -= p->data();
    if (p->is_leaf()) return s == 0;
    return has_sum(p->left(), s) || has_sum(p->right(), s);
}

template <class Item>
bool same_shape(binary_tree_node<Item>* a, binary_tree_node<Item>* b) {
    if (!a || !b) return a == b;
    return same_shape(a->left(), b->left())
        && same_shape(a->right(), b->right());
}

template <class Item>
bool same_tree(binary_tree_node<Item>* a, binary_tree_node<Item>* b) {
    if (!a || !b) return a == b;
    return a->data() == b->data()
        && same_tree(a->left(), b->left())
        && same_tree(a->right(), b->right());
}

template <class Item>
bool is_mirror(binary_tree_node<Item>* a, binary_tree_node<Item>* b) {
    if (!a || !b) return a == b;
    return a->data() == b->data()
        && is_mirror(a->left(), b->right())
        && is_mirror(a->right(), b->left());
}

template <class Item>
void replace_all(binary_tree_node<Item>* p, Item x, Item y) {
    if (!p) return;
    if (p->data() == x) p->data() = y;
    replace_all(p->left(), x, y);
    replace_all(p->right(), x, y);
}

template <class Item>
void set_leaves(binary_tree_node<Item>* p, Item x) {
    if (!p) return;
    if (p->is_leaf()) p->data() = x;
    set_leaves(p->left(), x);
    set_leaves(p->right(), x);
}
