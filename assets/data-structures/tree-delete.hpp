#pragma once
#include <algorithm>
#include <cassert>
#include <cstddef>
#include <memory>
#include <utility>
#include <vector>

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
void bst_remove_max(binary_tree_node<Item>*& root_ptr, Item& removed) {
    assert(root_ptr != nullptr);

    if (root_ptr->right() == nullptr) {
        removed = root_ptr->data();
        binary_tree_node<Item>* oldroot = root_ptr;
        root_ptr = root_ptr->left();
        delete oldroot;
    } else {
        bst_remove_max(root_ptr->right(), removed);
    }
}

template <class Item>
bool bst_remove(binary_tree_node<Item>*& root_ptr, const Item& target) {
    if (root_ptr == nullptr) return false;

    if (target < root_ptr->data())
        return bst_remove(root_ptr->left(), target);
    if (target > root_ptr->data())
        return bst_remove(root_ptr->right(), target);

    if (root_ptr->left() == nullptr) {
        binary_tree_node<Item>* oldroot = root_ptr;
        root_ptr = root_ptr->right();
        delete oldroot;
    } else {
        bst_remove_max(root_ptr->left(), root_ptr->data());
    }
    return true;
}

template <class Item, std::size_t MINIMUM = 1>
struct BTree {
    static_assert(MINIMUM > 0, "MINIMUM must be positive");
    std::vector<Item> data;
    std::vector<std::unique_ptr<BTree>> subset;

    bool erase(const Item& target);

private:
    bool loose_erase(const Item& target);
    void fix_shortage(std::size_t i);
    void remove_biggest(Item& removed_entry);
};

template <class Item, std::size_t MINIMUM>
bool BTree<Item, MINIMUM>::erase(const Item& target) {
    if (!loose_erase(target)) return false;

    if (data.empty() && subset.size() == 1) {
        auto child = std::move(subset.front());
        data = std::move(child->data);
        subset = std::move(child->subset);
    }
    return true;
}

template <class Item, std::size_t MINIMUM>
bool BTree<Item, MINIMUM>::loose_erase(const Item& target) {
    auto pos = std::lower_bound(data.begin(), data.end(), target);
    bool found = pos != data.end() && !(target < *pos);

    if (subset.empty()) {
        if (!found) return false;
        data.erase(pos);
        return true;
    }

    std::size_t i = pos - data.begin();
    if (found) subset[i]->remove_biggest(data[i]);
    else if (!subset[i]->loose_erase(target)) return false;

    if (subset[i]->data.size() < MINIMUM) fix_shortage(i);
    return true;
}

template <class Item, std::size_t MINIMUM>
void BTree<Item, MINIMUM>::fix_shortage(std::size_t i) {
    auto& child = *subset[i];
    // 왼쪽 형제에서 빌리기
    if (i > 0 && subset[i - 1]->data.size() > MINIMUM) {
        auto& left = *subset[i - 1];
        child.data.insert(child.data.begin(), std::move(data[i - 1]));
        data[i - 1] = std::move(left.data.back());
        left.data.pop_back();
        if (!left.subset.empty()) {
            child.subset.insert(child.subset.begin(),
                                std::move(left.subset.back()));
            left.subset.pop_back();
        }
        return;
    }

    // 오른쪽 형제에서 빌리기
    if (i + 1 < subset.size() && subset[i + 1]->data.size() > MINIMUM) {
        auto& right = *subset[i + 1];
        child.data.push_back(std::move(data[i]));
        data[i] = std::move(right.data.front());
        right.data.erase(right.data.begin());
        if (!right.subset.empty()) {
            child.subset.push_back(std::move(right.subset.front()));
            right.subset.erase(right.subset.begin());
        }
        return;
    }

    // 빌릴 수 없으면 부모의 키와 두 자식을 합치기
    std::size_t left_index = i > 0 ? i - 1 : i;
    auto& left = *subset[left_index];
    auto& right = *subset[left_index + 1];
    left.data.push_back(std::move(data[left_index]));
    for (auto& key : right.data) left.data.push_back(std::move(key));
    for (auto& node : right.subset) left.subset.push_back(std::move(node));
    data.erase(data.begin() + left_index);
    subset.erase(subset.begin() + left_index + 1);
}

template <class Item, std::size_t MINIMUM>
void BTree<Item, MINIMUM>::remove_biggest(Item& removed_entry) {
    if (subset.empty()) {
        removed_entry = std::move(data.back());
        data.pop_back();
        return;
    }

    std::size_t i = subset.size() - 1;
    subset[i]->remove_biggest(removed_entry);
    if (subset[i]->data.size() < MINIMUM) fix_shortage(i);
}
