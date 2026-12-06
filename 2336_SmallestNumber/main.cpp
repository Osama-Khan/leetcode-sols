#include <set>

// Tracks the reinserted values along with a pointer for the boundary number
// to efficiently handle pops and additions.
class SmallestInfiniteSet {
private:
    // Set containing the reinserted numbers. Should always have numbers < boundary.
    std::set<int> reinsertedSet;
    // The tail of the infinite set. Never moves backwards.
    int boundary = 1;

public:
    SmallestInfiniteSet() : reinsertedSet() {}

    int popSmallest() {
        // Nothing reinserted, nothing to check.
        if (reinsertedSet.empty()) return boundary++;

        // Reinserted would always be lower than boundary, so those go first.
        int smallest = *reinsertedSet.begin();
        reinsertedSet.erase(reinsertedSet.begin());
        return smallest;
    }

    void addBack(int num) {
        // Already present
        if (num >= boundary) return;

        // Try disconnectedSet insertion
        reinsertedSet.insert(num);
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */
