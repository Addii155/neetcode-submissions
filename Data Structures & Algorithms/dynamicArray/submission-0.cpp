class DynamicArray {
public:
    vector<int>arr;
    int gs = 0;
    DynamicArray(int capacity) {
         arr.reserve(capacity);
    }

    int get(int i) {
        return arr[i];
    }

    void set(int i, int n) {
        arr[i]=n;
        gs++;
    }

    void pushback(int n) {
        arr.push_back(n);
        gs++;
    }

    int popback() {
        int sz = arr.back();
        gs--;
        arr.pop_back();
        return sz;
    }

    void resize() {
        int sz = arr.size();
        arr.reserve(2*sz);
    }

    int getSize() {
  int sz = arr.size();
  return sz;
    }

    int getCapacity() {
        // return gs;
        return arr.capacity();
    }
};
