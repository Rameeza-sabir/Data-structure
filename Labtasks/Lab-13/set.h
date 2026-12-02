#pragma once
#include<iostream>

template<typename T>
class set
{
private:
	template<typename U>
	struct node {
		U val;
		node<U>* left, * right, * parent;
		bool is_H;
		node()
		{
			left = right = parent = nullptr;
			is_H = false;
		}
	};
	node<T>* head;
	int n;
public:
	set()
	{
		head = new node<T>;
		head->left = head->right = head->parent = head;
		head->is_H = true;
	}
	void insert(const T& v)
	{
		node<T>* temp = new node<T>;
		temp->val = v;
		temp->left = temp->right = head;
		if (head->parent == head)
		{
			head->parent = temp;
			temp->parent = head;
			head->left = head->right = temp;
			++n;
		}
		else
		{
			node<T>* ptr = head->parent;
			while (true)
			{
				if (temp->val > ptr->val)
				{
					if (ptr->right == head) {
						ptr->right = temp;
						temp->parent = ptr;
						if (temp->val > head->right->val)
							head->right = temp;
						++n;
						break;
					}
					else
						ptr = ptr->right;
				}
				else
				{
					if (ptr->left == head) {
						ptr->left = temp;
						temp->parent = ptr;
						if (temp->val < head->left->val)
							head->left = temp;
						++n;
						break;
					}
					else
						ptr = ptr->left;
				}
			}
		}
	}
	bool contain(const T& val) const
	{
		node<T>* ptr = head->parent;
		while (ptr != head)
		{
			if (val > ptr->val)
				ptr = ptr->right;
			else if (val < ptr->val)
				ptr = ptr->left;
			else
				return true;
		}
		return false;
	}
	bool empty()const
	{
		if (head->parent == head)
			return true;
		return false;
	}
	int size() const
	{
		return n;
	}
	class iterator
	{
	private:
		node<T>* ptr;
		friend class set;

	public:
		T& operator*() const
		{
			return ptr->val;
		}
		/*T* operator->()const
		{
			return &ptr->val;
		}*/
		iterator& operator++()
		{
			if (!ptr->right->is_H) {
				ptr = ptr->right;
				while (!ptr->left->is_H) {
					ptr = ptr->left;
				}
				return *this;
			}
			else 
			{
				if (ptr->parent->left == ptr)
				{
					ptr = ptr->parent;
					return *this;
				}
				else
				{
					while (ptr == ptr->parent->right && ptr->parent->is_H)
						ptr = ptr->parent;
					ptr = ptr->parent;
					return *this;
				}
			}

		}
		iterator operator++(int)
		{
			node<T>* temp = *this;
			++(*this);
			return temp;
		}
		bool operator==(const iterator& rhs) const
		{
			return this->ptr == rhs.ptr;
		}
		bool operator!=(const iterator& rhs) const
		{
			return this->ptr != rhs.ptr;
		}
	};
	iterator begin()const
	{
		iterator it;
		it.ptr = head->left;
		return it;
	}
	iterator end() const
	{
		iterator it;
		it.ptr = head;
		return it;
	}
	iterator successor(iterator pos)
	{
		return ++pos;
	}
	iterator erase(iterator pos)
	{
		node<T>* temp = pos.ptr;
		auto it = successor(pos);
		if (pos.ptr->left == head && pos.ptr->right==head)
		{
			if (temp->parent->left == temp)
				temp->parent->left = head;
			else
				temp->parent->right = head;
			delete temp;
		}
		else if (temp->parent == head)
		{
			if (temp->right != it.ptr)
			{
				it.ptr->parent->left = head;
				it.ptr->right = temp->right;
			}
			temp->parent->parent = it.ptr;
			it.ptr->parent = head;
			it.ptr->left = temp->left;
			delete temp;
		}
		else if (temp->left != head && temp->right != head)
		{
			if (it.ptr->right != head)
			{
				it.ptr->right->parent = it.ptr->parent;
				it.ptr->parent->left = it.ptr->right;
			}
			temp->parent->left = it.ptr;
			temp->right->parent = it.ptr;
			temp->left->parent = it.ptr;
			it.ptr->parent = temp->parent;
			it.ptr->right = temp->right;
			it.ptr->left = temp->left;
			delete temp;
		}
		--n;
		return it;
	}
};