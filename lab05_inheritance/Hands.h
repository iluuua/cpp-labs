#pragma once

// Типы левой и правой руки задаём при создании Hands.
// Например, Hands<int, int> хранит два номера оружия.
template <typename Left, typename Right>
class Hands {
public:
    Hands(const Left& left, const Right& right) : left(left), right(right) {}

    const Left& getLeft() const {
        return left;
    }

    const Right& getRight() const {
        return right;
    }

    void setLeft(const Left& value) {
        left = value;
    }

    void setRight(const Right& value) {
        right = value;
    }

private:
    Left left;
    Right right;
};
