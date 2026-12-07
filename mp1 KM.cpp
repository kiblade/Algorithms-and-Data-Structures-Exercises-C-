#include<iostream>
#include<cassert>
using namespace std;
struct HanoiRecord {
    int _numberDisks;
    int _sourcePole, _sparePole, _destinationPole;
    HanoiRecord() {_sourcePole = _sparePole = _destinationPole = 0;
    _numberDisks = 0;
    }
    HanoiRecord(int numberDisks, int sourcePole, int sparePole,
    int destinationPole) {
    _numberDisks = numberDisks;
    _sourcePole = sourcePole;
    _sparePole = sparePole;
    _destinationPole = destinationPole;
    }
    };
    class stack {
    private:
    struct HanoiRecordLink {
    HanoiRecord value;
    HanoiRecordLink * next;
    };
    HanoiRecordLink * _top;
    public:
    stack() { _top = nullptr; }
    void push( HanoiRecord );
    HanoiRecord pop();
    HanoiRecord top() {
        assert(!is_empty());
        return _top->value;
    }
    bool is_empty() { return _top == nullptr; }
    };
    void stack::push( HanoiRecord record ) {
        HanoiRecordLink * newLink = new HanoiRecordLink;
        newLink->value = record;
        newLink->next = _top;
        _top = newLink;
    }
    HanoiRecord stack::pop() {

        assert(!is_empty());
        HanoiRecordLink * temp = _top;
        HanoiRecord result = _top->value;
        _top = _top->next;
        delete temp;
        return result;
}
//-----------end of stack class definition-------------
int main() {
    int numberOfDisks = 0;
    HanoiRecord tRecord;
    stack HanoiStack;
    cout << "How many disks? " << flush;
    cin >> numberOfDisks;
    HanoiStack.push(HanoiRecord(numberOfDisks, 1, 2, 3));
    while (!HanoiStack.is_empty()) {
        tRecord = HanoiStack.pop();
        int n = tRecord._numberDisks;
        int i = tRecord._sourcePole;
        int j = tRecord._sparePole;
        int k = tRecord._destinationPole;
        if (n == 1) {
            cout << "Move disk from pole " << i << " to pole " << k << endl;
        } else {
            HanoiStack.push(HanoiRecord(n - 1, i, k, j)); // Corrected order
            HanoiStack.push(HanoiRecord(1, i, j, k)); // Corrected order
            HanoiStack.push(HanoiRecord(n - 1, j, i, k)); // Corrected order
        }
    }
    return 0;
}