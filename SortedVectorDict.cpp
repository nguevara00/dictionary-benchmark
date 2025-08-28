#include "SortedVectorDict.hpp"

void SortedVectorDict::insert(int key) {
	std::size_t i = lookup_idx(key);
	if (i < data.size() && data[i] == key) {
		return;
	}
	data.insert(data.begin() + i, key);
}





bool SortedVectorDict::lookup(int key) const {
	std::size_t i = lookup_idx(key);
	return i < data.size() && data[i] == key;
}





void SortedVectorDict::remove(int key) {
	std::size_t i = lookup_idx(key);
	if (i < data.size() && data[i] == key) {
		data.erase(data.begin() + i);
	}
}





//binary search implemented in helper function
[[nodiscard]] std::size_t SortedVectorDict::lookup_idx(int key) const {
	std::size_t left = 0;
	std::size_t right = data.size();

	while (left < right) {
		std::size_t mid = left + (right - left) / 2;
		if (data[mid] < key) {
			left = mid + 1;
		}
		else {
			right = mid;
		}
	}
	return left;

}

