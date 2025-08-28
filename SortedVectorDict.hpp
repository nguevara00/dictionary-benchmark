#pragma once
#include "Dictionary.hpp"
#include <vector>

class SortedVectorDict : public Dictionary { 
	public:

		void insert(int key) override; 
		bool lookup(int key) const override;
		void remove(int key) override;

	private:
	
		std::vector<int> data;

		[[nodiscard]] std::size_t lookup_idx(int key) const;
};