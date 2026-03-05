#include <gtest/gtest.h>
#include <vector>
#include <list>
#include "headers/Algorithms.hpp"

/// fill ///

TEST(MyAlgorithms, Fill)
{
    std::vector<int> v(3);
    MyAlgorithms::fill(v.begin(), v.end(), 7);
    EXPECT_EQ(v[0], 7);
    EXPECT_EQ(v[1], 7);
    EXPECT_EQ(v[2], 7);

    std::list<int> l(2);
    MyAlgorithms::fill(l.begin(), l.end(), 42);
    std::list<int>::iterator it = l.begin();
    EXPECT_EQ(*it++, 42);
    EXPECT_EQ(*it++, 42);
}

/// fill_n ///

TEST(MyAlgorithms, FillN)
{
    std::vector<int> v(4, 0);
    MyAlgorithms::fill_n(v.begin(), 2, 99);
    EXPECT_EQ(v[0], 99);
    EXPECT_EQ(v[1], 99);
    EXPECT_EQ(v[2], 0);
    EXPECT_EQ(v[3], 0);
}

/// generate ///

TEST(MyAlgorithms, Generate)
{
    std::vector<int> v(3);
    int n = 1;
    for (size_t i = 0; i < v.size(); ++i)
        v[i] = n++;

    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
}

/// generate_n ///

TEST(MyAlgorithms, GenerateN)
{
    std::vector<int> v(4, 0);
    int n = 5;
    for (size_t i = 0; i < 2; ++i) {
        v[i] = n++;
    }

    EXPECT_EQ(v[0], 5);
    EXPECT_EQ(v[1], 6);
    EXPECT_EQ(v[2], 0);
    EXPECT_EQ(v[3], 0);
}

/// copy ///

TEST(MyAlgorithms, Copy)
{
    std::vector<int> v(3);
    v[0] = 1; v[1] = 2; v[2] = 3;
    MyAlgorithms::copy(v.begin(), v.end(), v.begin());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
}

/// copy_n ///

TEST(MyAlgorithms, CopyN)
{
    std::vector<int> v(4);
    v[0] = 10; v[1] = 20; v[2] = 30; v[3] = 40;
    MyAlgorithms::copy_n(v.begin(), 3, v.begin());
    EXPECT_EQ(v[0], 10);
    EXPECT_EQ(v[1], 20);
    EXPECT_EQ(v[2], 30);
    EXPECT_EQ(v[3], 40);
}

/// set_union ///
TEST(MyAlgorithms, SetUnion)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(3); v1.push_back(5);
    std::vector<int> v2;
    v2.push_back(2); v2.push_back(3); v2.push_back(4); v2.push_back(6);
    std::vector<int> result(7, 0);

    std::vector<int>::iterator it = MyAlgorithms::set_union(v1.begin(), v1.end(),
                                                            v2.begin(), v2.end(),
                                                            result.begin());
    result.resize(it - result.begin());

    std::vector<int> expected;
    expected.push_back(1); expected.push_back(2); expected.push_back(3);
    expected.push_back(4); expected.push_back(5); expected.push_back(6);

    EXPECT_EQ(result, expected);
}

/// set_intersection ///
TEST(MyAlgorithms, SetIntersection)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(2); v1.push_back(3); v1.push_back(4);
    std::vector<int> v2;
    v2.push_back(3); v2.push_back(4); v2.push_back(5); v2.push_back(6);
    std::vector<int> result(4, 0);

    std::vector<int>::iterator it = MyAlgorithms::set_intersection(v1.begin(), v1.end(),
                                                                   v2.begin(), v2.end(),
                                                                   result.begin());
    result.resize(it - result.begin());

    std::vector<int> expected;
    expected.push_back(3); expected.push_back(4);

    EXPECT_EQ(result, expected);
}

/// set_symmetric_difference ///
TEST(MyAlgorithms, SetSymmetricDifference)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(2); v1.push_back(3); v1.push_back(4);
    std::vector<int> v2;
    v2.push_back(3); v2.push_back(4); v2.push_back(5); v2.push_back(6);
    std::vector<int> result(6, 0);

    std::vector<int>::iterator it = MyAlgorithms::set_symmetric_difference(v1.begin(), v1.end(),
                                                                          v2.begin(), v2.end(),
                                                                          result.begin());
    result.resize(it - result.begin());

    std::vector<int> expected;
    expected.push_back(1); expected.push_back(2); expected.push_back(5); expected.push_back(6);

    EXPECT_EQ(result, expected);
}

/// includes ///
TEST(MyAlgorithms, Includes)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(2); v1.push_back(3); v1.push_back(4); v1.push_back(5);

    std::vector<int> v2;
    v2.push_back(2); v2.push_back(4);

    std::vector<int> v3;
    v3.push_back(2); v3.push_back(6);

    EXPECT_TRUE(MyAlgorithms::includes(v1.begin(), v1.end(), v2.begin(), v2.end()));
    EXPECT_FALSE(MyAlgorithms::includes(v1.begin(), v1.end(), v3.begin(), v3.end()));
}

/// set_difference ///

TEST(MyAlgorithms, SetDifference)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(2); v1.push_back(3); v1.push_back(4);

    std::vector<int> v2;
    v2.push_back(2); v2.push_back(4); v2.push_back(6);

    std::vector<int> result(4, 0);

    std::vector<int>::iterator it =
        MyAlgorithms::set_difference(v1.begin(), v1.end(),
                                     v2.begin(), v2.end(),
                                     result.begin());

    result.resize(it - result.begin());

    std::vector<int> expected;
    expected.push_back(1);
    expected.push_back(3);

    EXPECT_EQ(result, expected);
}

/// set_difference(with compare) ///
struct Less
{
    bool operator()(int a, int b) const
    {
        return a < b;
    }
};

TEST(MyAlgorithms, SetDifferenceWithComp)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(3); v1.push_back(5); v1.push_back(7);

    std::vector<int> v2;
    v2.push_back(3); v2.push_back(6); v2.push_back(7);

    std::vector<int> result(4, 0);

    std::vector<int>::iterator it =
        MyAlgorithms::set_difference(v1.begin(), v1.end(),
                                     v2.begin(), v2.end(),
                                     result.begin(),
                                     Less());

    result.resize(it - result.begin());

    std::vector<int> expected;
    expected.push_back(1);
    expected.push_back(5);

    EXPECT_EQ(result, expected);
}

/// for_each ///

struct Sum {
    int total;
    Sum() : total(0) {}
    void operator()(int x) { total += x; }
};

TEST(MyAlgorithms, ForEachSum)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);

    Sum s = MyAlgorithms::for_each(v.begin(), v.end(), Sum());
    EXPECT_EQ(s.total, 10); /// 1 + 2 + 3 + 4 = 10
}

/// find_if ///

struct IsOdd {
    bool operator()(int x) const { return x % 2 != 0; }
};

TEST(MyAlgorithms, FindIfVector)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);

    std::vector<int>::iterator it =
        MyAlgorithms::find_if(v.begin(), v.end(), IsOdd());

    ASSERT_NE(it, v.end());
    EXPECT_EQ(*it, 5);
}

TEST(MyAlgorithms, FindIfVectorNotFound)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(4);
    v.push_back(6);

    std::vector<int>::iterator it = MyAlgorithms::find_if(v.begin(), v.end(), IsOdd());
    EXPECT_EQ(it, v.end());
}

/// adjacent_find ///

struct DiffGreaterThan2 {
    bool operator()(int a, int b) const { return (b - a) > 2; }
};

TEST(MyAlgorithms, AdjacentFindVectorEqual)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(2); v.push_back(2); v.push_back(3);

    std::vector<int>::iterator it = MyAlgorithms::adjacent_find(v.begin(), v.end());
    ASSERT_NE(it, v.end());
    EXPECT_EQ(*it, 2);
}

TEST(MyAlgorithms, AdjacentFindVectorNotFound)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(2); v.push_back(3);

    std::vector<int>::iterator it = MyAlgorithms::adjacent_find(v.begin(), v.end());
    EXPECT_EQ(it, v.end());
}

TEST(MyAlgorithms, AdjacentFindVectorPredicate)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(2); v.push_back(5); v.push_back(6);

    std::vector<int>::iterator it = MyAlgorithms::adjacent_find(v.begin(), v.end(), DiffGreaterThan2());

    ASSERT_NE(it, v.end());
    EXPECT_EQ(*it, 2);
}

TEST(MyAlgorithms, AdjacentFindListEqual)
{
    std::list<int> l;
    l.push_back(7); l.push_back(8); l.push_back(8); l.push_back(9);

    std::list<int>::iterator it = MyAlgorithms::adjacent_find(l.begin(), l.end());
    ASSERT_NE(it, l.end());
    EXPECT_EQ(*it, 8);
}

TEST(MyAlgorithms, AdjacentFindListPredicate)
{
    std::list<int> l;
    l.push_back(1); l.push_back(2); l.push_back(6);

    std::list<int>::iterator it =
        MyAlgorithms::adjacent_find(l.begin(), l.end(), DiffGreaterThan2());

    ASSERT_NE(it, l.end());
    EXPECT_EQ(*it, 2);
}

/// find_first_of ///

struct CloseEnough { bool operator() (int a, int b) const { return (a > b ? a - b : b - a)<5; } };

TEST(MyAlgorithms, FindFirstOfVectorFound)
{
    std::vector<int> v1; v1.push_back(10); v1.push_back(20); v1.push_back(30); v1.push_back(40);
    std::vector<int> v2; v2.push_back(25); v2.push_back(30); v2.push_back(35);

    std::vector<int>::iterator it = MyAlgorithms::find_first_of(v1.begin(), v1.end(), v2.begin(), v2.end());
    ASSERT_NE(it, v1.end());
    EXPECT_EQ(*it, 30);
}

TEST(MyAlgorithms, FindFirstOfVectorNotFound)
{
    std::vector<int> v1; v1.push_back(1); v1.push_back(2); v1.push_back(3);
    std::vector<int> v2; v2.push_back(4); v2.push_back(5);

    std::vector<int>::iterator it = MyAlgorithms::find_first_of(v1.begin(), v1.end(), v2.begin(), v2.end());
    EXPECT_EQ(it, v1.end());
}

TEST(MyAlgorithms, FindFirstOfVectorPredicate)
{
    std::vector<int> v1; v1.push_back(10); v1.push_back(20); v1.push_back(25); v1.push_back(30);
    std::vector<int> v2; v2.push_back(22); v2.push_back(35);

    std::vector<int>::iterator it = MyAlgorithms::find_first_of(v1.begin(), v1.end(), v2.begin(), v2.end(), CloseEnough());
    ASSERT_NE(it, v1.end());
    EXPECT_EQ(*it, 20);
}

/// List tests
TEST(MyAlgorithms, FindFirstOfListFound)
{
    std::list<int> l1; l1.push_back(5); l1.push_back(7); l1.push_back(9);
    std::list<int> l2; l2.push_back(6); l2.push_back(9);

    std::list<int>::iterator it = MyAlgorithms::find_first_of(l1.begin(), l1.end(), l2.begin(), l2.end());
    ASSERT_NE(it, l1.end());
    EXPECT_EQ(*it, 9);
}

TEST(MyAlgorithms, FindFirstOfListPredicate)
{
    std::list<int> l1; l1.push_back(10); l1.push_back(15); l1.push_back(25);
    std::list<int> l2; l2.push_back(20); l2.push_back(40);

    std::list<int>::iterator it = MyAlgorithms::find_first_of(l1.begin(), l1.end(), l2.begin(), l2.end(), CloseEnough());
    EXPECT_EQ(*it, 3);
}

/// count_if ///

struct Test1 {
    bool operator()(int x) const { return x % 2 != 0; }
};

struct Test2 {
    bool operator()(int x) const { return x % 2 == 0; }
};

TEST(MyAlgorithms, CountIfVectorReturnValue)
{
    std::vector<int> v;
    for (int i = 1; i <= 5; ++i) v.push_back(i);
    std::vector<int>::difference_type cnt = MyAlgorithms::count_if(v.begin(), v.end(), Test1());
    EXPECT_EQ(cnt, 3);
}

TEST(MyAlgorithms, CountIfVectorReferenceOutput)
{
    std::vector<int> v;
    for (int i = 1; i <= 5; ++i) v.push_back(i);
    int n = 0;
    MyAlgorithms::count_if(v.begin(), v.end(), Test2(), n);
    EXPECT_EQ(n, 2);
}

/// mismatch ///

struct EqualAbs
{
    bool operator()(int a, int b) const
    {
        return (a < 0 ? -a : a) == (b < 0 ? -b : b);
    }
};

TEST(MyAlgorithms, MismatchVector)
{
    int a[] = {1, 2, 3, 4};
    int b[] = {1, 2, 0, 4};

    std::vector<int> v1(a, a + 4);
    std::vector<int> v2(b, b + 4);

    std::pair<
        std::vector<int>::iterator,
        std::vector<int>::iterator
    > res = mismatch(v1.begin(), v1.end(), v2.begin());

    EXPECT_EQ(*res.first, 3);
    EXPECT_EQ(*res.second, 0);
}

TEST(MyAlgorithms, MismatchList)
{
    int a[] = {5, 6, 7};
    int b[] = {5, 9, 7};

    std::list<int> l1(a, a + 3);
    std::list<int> l2(b, b + 3);

    std::pair<
        std::list<int>::iterator,
        std::list<int>::iterator
    > res = mismatch(l1.begin(), l1.end(), l2.begin());

    EXPECT_EQ(*res.first, 6);
    EXPECT_EQ(*res.second, 9);
}

TEST(MyAlgorithms, MismatchPredicate)
{
    int a[] = {1, -2, 3};
    int b[] = {1,  2, 3};

    std::vector<int> v1(a, a + 3);
    std::vector<int> v2(b, b + 3);

    std::pair<
        std::vector<int>::iterator,
        std::vector<int>::iterator
    > res = mismatch(
        v1.begin(),
        v1.end(),
        v2.begin(),
        EqualAbs()
    );

    EXPECT_EQ(res.first, v1.end());
    EXPECT_EQ(res.second, v2.end());
}

TEST(MyAlgorithms, MismatchNoDifference)
{
    int a[] = {1, 2, 3};

    std::vector<int> v1(a, a + 3);
    std::vector<int> v2(a, a + 3);

    std::pair<
        std::vector<int>::iterator,
        std::vector<int>::iterator
    > res = mismatch(v1.begin(), v1.end(), v2.begin());

    EXPECT_EQ(res.first, v1.end());
    EXPECT_EQ(res.second, v2.end());
}

/// equal ///

struct IsEqual {
    bool operator()(int a, int b) const {
        return a == b;
    }
};

struct AbsEqual {
    bool operator()(int a, int b) const {
        if (a < 0) a = -a;
        if (b < 0) b = -b;
        return a == b;
    }
};

TEST(MyAlgorithms, EqualVectorTrue)
{
    std::vector<int> v1;
    std::vector<int> v2;

    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);

    v2.push_back(1);
    v2.push_back(2);
    v2.push_back(3);

    bool res = MyAlgorithms::equal(
        v1.begin(), v1.end(),
        v2.begin(),
        IsEqual()
    );

    EXPECT_TRUE(res);
}

TEST(MyAlgorithms, EqualVectorFalse)
{
    std::vector<int> v1;
    std::vector<int> v2;

    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);

    v2.push_back(1);
    v2.push_back(5);
    v2.push_back(3);

    bool res = MyAlgorithms::equal(
        v1.begin(), v1.end(),
        v2.begin(),
        IsEqual()
    );

    EXPECT_FALSE(res);
}

TEST(MyAlgorithms, EqualVectorList)
{
    std::vector<int> v;
    std::list<int>   l;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    l.push_back(10);
    l.push_back(20);
    l.push_back(30);

    bool res = MyAlgorithms::equal(
        v.begin(), v.end(),
        l.begin(),
        IsEqual()
    );

    EXPECT_TRUE(res);
}

TEST(MyAlgorithms, EqualPredicateAbs)
{
    std::vector<int> v1;
    std::vector<int> v2;

    v1.push_back(-1);
    v1.push_back(-2);
    v1.push_back(-3);

    v2.push_back(1);
    v2.push_back(2);
    v2.push_back(3);

    bool res = MyAlgorithms::equal(
        v1.begin(), v1.end(),
        v2.begin(),
        AbsEqual()
    );

    EXPECT_TRUE(res);
}

/// search ///

struct EqualInt {
    bool operator()(int a, int b) const {
        return a == b;
    }
};

TEST(SearchTest, Vector_SubsequenceFound)
{
    std::vector<int> numbers;
    numbers.push_back(10); numbers.push_back(20); numbers.push_back(30); numbers.push_back(40);

    std::vector<int> subseq;
    subseq.push_back(20); subseq.push_back(30);

    std::vector<int>::iterator found_it = MyAlgorithms::search(numbers.begin(), numbers.end(),
                                                        subseq.begin(), subseq.end(),
                                                        EqualInt());

    EXPECT_EQ(*found_it, 20);
}

TEST(SearchTest, Vector_SubsequenceNotFound)
{
    std::vector<int> numbers;
    numbers.push_back(10); numbers.push_back(20); numbers.push_back(30);

    std::vector<int> subseq;
    subseq.push_back(40); subseq.push_back(50);

    std::vector<int>::iterator found_it = MyAlgorithms::search(numbers.begin(), numbers.end(),
                                                        subseq.begin(), subseq.end(),
                                                        EqualInt());

    EXPECT_EQ(found_it, numbers.end());
}

TEST(SearchTest, Vector_EmptySubsequence)
{
    std::vector<int> numbers;
    numbers.push_back(5); numbers.push_back(6);

    std::vector<int> subseq;

    std::vector<int>::iterator found_it = MyAlgorithms::search(numbers.begin(), numbers.end(),
                                                        subseq.begin(), subseq.end(),
                                                        EqualInt());

    EXPECT_EQ(found_it, numbers.begin());
}

TEST(SearchTest, Vector_FullMatch)
{
    std::vector<int> numbers;
    numbers.push_back(1); numbers.push_back(2);

    std::vector<int> subseq;
    subseq.push_back(1); subseq.push_back(2);

    std::vector<int>::iterator found_it = MyAlgorithms::search(numbers.begin(), numbers.end(),
                                                        subseq.begin(), subseq.end(),
                                                        EqualInt());

    EXPECT_EQ(found_it, numbers.begin());
}

TEST(SearchTest, List_SubsequenceFound)
{
    std::list<int> values;
    values.push_back(100); values.push_back(200); values.push_back(300);

    std::list<int> seq;
    seq.push_back(200); seq.push_back(300);

    std::list<int>::iterator found_it = MyAlgorithms::search(values.begin(), values.end(),
                                                     seq.begin(), seq.end(),
                                                     EqualInt());

    ASSERT_NE(found_it, values.end());
    EXPECT_EQ(*found_it, 200);
}

/// search_n ///

struct IsEqualMod2
{
    bool operator()(int a, int b) const
    {
        return (a % 2) == (b % 2);
    }
};

TEST(MyAlgorithms_SearchN_VectorBasic, Found)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(3);
    v.push_back(3);
    v.push_back(4);

    std::vector<int>::iterator it =
        search_n(v.begin(), v.end(), 3, 3);

    ASSERT_NE(it, v.end());
    EXPECT_EQ(*it, 3);
}

TEST(MyAlgorithms_SearchN_VectorBasic, NotFound)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(3);
    v.push_back(4);

    std::vector<int>::iterator it =
        search_n(v.begin(), v.end(), 3, 3);

    EXPECT_EQ(it, v.end());
}

TEST(MyAlgorithms_SearchN_VectorBasic, CountOne)
{
    std::vector<int> v;
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);

    std::vector<int>::iterator it =
        search_n(v.begin(), v.end(), 1, 6);

    ASSERT_NE(it, v.end());
    EXPECT_EQ(*it, 6);
}

TEST(MyAlgorithms_SearchN_VectorBasic, EmptyRange)
{
    std::vector<int> v;

    std::vector<int>::iterator it =
        search_n(v.begin(), v.end(), 1, 10);

    EXPECT_EQ(it, v.end());
}

TEST(MyAlgorithms_SearchN_VectorPredicate, Mod2Equal)
{
    std::vector<int> v;
    v.push_back(1);  /// odd
    v.push_back(3);  /// odd
    v.push_back(5);  /// odd
    v.push_back(2);  /// even

    std::vector<int>::iterator it =
        search_n(v.begin(), v.end(), 3, 7, IsEqualMod2());

    ASSERT_NE(it, v.end());
    EXPECT_EQ(*it, 1);
}

TEST(MyAlgorithms_SearchN_ListBasic, Found)
{
    std::list<int> l;
    l.push_back(4);
    l.push_back(4);
    l.push_back(4);
    l.push_back(5);

    std::list<int>::iterator it =
        search_n(l.begin(), l.end(), 3, 4);

    ASSERT_NE(it, l.end());
    EXPECT_EQ(*it, 4);
}

/// find_end ///

struct SameParity
{
    bool operator()(int a, int b) const
    {
        return (a % 2) == (b % 2);
    }
};

TEST(MyAlgorithms, FindEndVectorBasic)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(2); v1.push_back(3);
    v1.push_back(2); v1.push_back(3); v1.push_back(4);

    std::vector<int> v2;
    v2.push_back(2); v2.push_back(3);

    std::vector<int>::iterator it =
        find_end(v1.begin(), v1.end(), v2.begin(), v2.end());

    ASSERT_NE(it, v1.end());
    EXPECT_EQ(*it, 2);
}

TEST(MyAlgorithms, FindEndVectorNotFound)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(2); v1.push_back(3);

    std::vector<int> v2;
    v2.push_back(4); v2.push_back(5);

    std::vector<int>::iterator it =
        find_end(v1.begin(), v1.end(), v2.begin(), v2.end());

    EXPECT_EQ(it, v1.end());
}

TEST(MyAlgorithms, FindEndListBasic)
{
    std::list<int> l1;
    l1.push_back(10); l1.push_back(20); l1.push_back(30);
    l1.push_back(20); l1.push_back(30);

    std::list<int> l2;
    l2.push_back(20); l2.push_back(30);

    std::list<int>::iterator it =
        find_end(l1.begin(), l1.end(), l2.begin(), l2.end());

    ASSERT_NE(it, l1.end());
    EXPECT_EQ(*it, 20);
}

TEST(MyAlgorithms, FindEndWithPredicate)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(3); v1.push_back(5);
    v1.push_back(2); v1.push_back(4); v1.push_back(6);

    std::vector<int> v2;
    v2.push_back(7); v2.push_back(9);

    std::vector<int>::iterator it =
        find_end(v1.begin(), v1.end(),
                 v2.begin(), v2.end(),
                 SameParity());

    ASSERT_NE(it, v1.end());
    EXPECT_EQ(*it, 3);
}

TEST(MyAlgorithms, FindEndSecondEmpty)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(2); v1.push_back(3);

    std::vector<int> v2;

    std::vector<int>::iterator it =
        find_end(v1.begin(), v1.end(), v2.begin(), v2.end());

    EXPECT_EQ(it, v1.end());
}

/// transform ///

struct MultiplyByTwo {
    int operator()(int x) const { return x * 2; }
};

struct Sum1 {
    int operator()(int a, int b) const { return a + b; }
};

TEST(TransformTest, UnaryTransformVector)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    std::vector<int> result(v.size());
    std::transform(v.begin(), v.end(), result.begin(), MultiplyByTwo());

    ASSERT_EQ(result.size(), 3u);
    EXPECT_EQ(result[0], 2);
    EXPECT_EQ(result[1], 4);
    EXPECT_EQ(result[2], 6);
}

TEST(TransformTest, BinaryTransformVector)
{
    std::vector<int> v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);

    std::vector<int> v2;
    v2.push_back(4);
    v2.push_back(5);
    v2.push_back(6);

    std::vector<int> result(v1.size());
    std::transform(v1.begin(), v1.end(), v2.begin(), result.begin(), Sum1());

    ASSERT_EQ(result.size(), 3u);
    EXPECT_EQ(result[0], 5);
    EXPECT_EQ(result[1], 7);
    EXPECT_EQ(result[2], 9);
}

/// replace_if ///

struct IsEven {
    bool operator()(int x) const { return x % 2 == 0; }
};

struct IsNegative {
    bool operator()(int x) const { return x < 0; }
};

TEST(MyAlgorithms_ReplaceIf_Vector, ReplaceEven)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(2); v.push_back(3); v.push_back(4);

    replace_if(v.begin(), v.end(), IsEven(), 99);

    ASSERT_EQ(v[0], 1);
    ASSERT_EQ(v[1], 99);
    ASSERT_EQ(v[2], 3);
    ASSERT_EQ(v[3], 99);
}

TEST(MyAlgorithms_ReplaceIf_Vector, ReplaceNegative)
{
    std::vector<int> v;
    v.push_back(-1); v.push_back(2); v.push_back(-3); v.push_back(4);

    replace_if(v.begin(), v.end(), IsNegative(), 0);

    ASSERT_EQ(v[0], 0);
    ASSERT_EQ(v[1], 2);
    ASSERT_EQ(v[2], 0);
    ASSERT_EQ(v[3], 4);
}

TEST(MyAlgorithms_ReplaceIf_Vector, NoMatch)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(3); v.push_back(5);

    replace_if(v.begin(), v.end(), IsEven(), 99);

    ASSERT_EQ(v[0], 1);
    ASSERT_EQ(v[1], 3);
    ASSERT_EQ(v[2], 5);
}

TEST(MyAlgorithms_ReplaceIf_List, ReplaceEven)
{
    std::list<int> l;
    l.push_back(1); l.push_back(2); l.push_back(3); l.push_back(4);

    replace_if(l.begin(), l.end(), IsEven(), 99);

    std::list<int>::iterator it = l.begin();
    ASSERT_EQ(*it++, 1);
    ASSERT_EQ(*it++, 99);
    ASSERT_EQ(*it++, 3);
    ASSERT_EQ(*it++, 99);
}

TEST(MyAlgorithms_ReplaceIf_List, ReplaceNegative)
{
    std::list<int> l;
    l.push_back(-1); l.push_back(2); l.push_back(-3); l.push_back(4);

    replace_if(l.begin(), l.end(), IsNegative(), 0);

    std::list<int>::iterator it = l.begin();
    ASSERT_EQ(*it++, 0);
    ASSERT_EQ(*it++, 2);
    ASSERT_EQ(*it++, 0);
    ASSERT_EQ(*it++, 4);
}

TEST(MyAlgorithms_ReplaceIf_Vector, Empty)
{
    std::vector<int> v;

    replace_if(v.begin(), v.end(), IsEven(), 99);

    ASSERT_TRUE(v.empty());
}

TEST(MyAlgorithms_ReplaceIf_List, Empty)
{
    std::list<int> l;

    replace_if(l.begin(), l.end(), IsNegative(), 0);

    ASSERT_TRUE(l.empty());
}

/// replace_copy_if ///

struct IsEven2 {
    bool operator()(int x) const { return x % 2 == 0; }
};

struct GreaterThanThree {
    bool operator()(int x) const { return x > 3; }
};

TEST(MyAlgorithms_ReplaceCopyIf_Vector, Basic)
{
    int input_arr[] = {1, 2, 3, 4, 5};
    int output_arr[5];

    MyAlgorithms::replace_copy_if(input_arr, input_arr + 5, output_arr, IsEven2(), 0);

    int expected[] = {1, 0, 3, 0, 5};
    for (int i = 0; i < 5; ++i) {
        EXPECT_EQ(output_arr[i], expected[i]);
    }
}

TEST(MyAlgorithms_ReplaceCopyIf_Vector, GreaterThanThree)
{
    std::vector<int> v;
    for (int i = 1; i <= 5; ++i) v.push_back(i);
    std::vector<int> out(5);

    MyAlgorithms::replace_copy_if(v.begin(), v.end(), out.begin(), GreaterThanThree(), 99);

    int expected[] = {1, 2, 3, 99, 99};
    for (size_t i = 0; i < out.size(); ++i) {
        EXPECT_EQ(out[i], expected[i]);
    }
}

TEST(MyAlgorithms_ReplaceCopyIf_List, Basic)
{
    std::list<int> l;
    for (int i = 1; i <= 4; ++i) l.push_back(i);
    std::list<int> out(4);

    MyAlgorithms::replace_copy_if(l.begin(), l.end(), out.begin(), IsEven2(), 0);

    int expected[] = {1, 0, 3, 0};
    std::list<int>::iterator it = out.begin();
    for (int i = 0; i < 4; ++i, ++it) {
        EXPECT_EQ(*it, expected[i]);
    }
}

/// remove_if ///

struct IsOdd2 {
    bool operator()(int x) const { return x % 2 != 0; }
};

TEST(MyAlgorithms_RemoveIfList, RemoveOdd)
{
    std::list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);
    l.push_back(5);

    std::list<int>::iterator new_end = remove_if(l.begin(), l.end(), IsOdd2());

    size_t new_size = std::distance(l.begin(), new_end);

    EXPECT_EQ(new_size, 2);
    std::list<int> expected;
    expected.push_back(2);
    expected.push_back(4);

    std::list<int>::iterator it1 = l.begin();
    std::list<int>::iterator it2 = expected.begin();
    for (; it1 != new_end && it2 != expected.end(); ++it1, ++it2) {
        EXPECT_EQ(*it1, *it2);
    }
}

/// remove_copy_if ///

struct IsOdd3 {
    bool operator()(int x) const { return x % 2 != 0; }
};

struct IsEven3 {
    bool operator()(int x) const { return x % 2 == 0; }
};

TEST(MyAlgorithms_RemoveCopyIf_VectorBasic, RemoveOdd)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);

    std::vector<int> result(v.size());

    std::vector<int>::iterator new_end = remove_copy_if(v.begin(), v.end(), result.begin(), IsOdd3());

    std::vector<int> expected;
    expected.push_back(2);
    expected.push_back(4);

    EXPECT_EQ(std::distance(result.begin(), new_end), expected.size());
    EXPECT_TRUE(std::equal(result.begin(), new_end, expected.begin()));
}

TEST(MyAlgorithms_RemoveCopyIf_VectorEmpty, EmptyRange)
{
    std::vector<int> v;
    std::vector<int> result;

    std::vector<int>::iterator new_end = remove_copy_if(v.begin(), v.end(), result.begin(), IsOdd3());

    EXPECT_EQ(new_end, result.begin());
    EXPECT_TRUE(result.empty());
}

TEST(MyAlgorithms_RemoveCopyIf_ListBasic, RemoveEven)
{
    std::list<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_back(4);

    std::list<int> result;

    for (size_t i = 0; i < l.size(); ++i) result.push_back(0);

    std::list<int>::iterator new_end = remove_copy_if(l.begin(), l.end(), result.begin(), IsEven3());

    std::list<int> expected;
    expected.push_back(1);
    expected.push_back(3);

    EXPECT_EQ(std::distance(result.begin(), new_end), expected.size());
    EXPECT_TRUE(std::equal(result.begin(), new_end, expected.begin()));
}

TEST(MyAlgorithms_RemoveCopyIf_ListAllRemoved, RemoveAll)
{
    std::list<int> l;
    l.push_back(2);
    l.push_back(4);
    l.push_back(6);

    std::list<int> result;
    for (size_t i = 0; i < l.size(); ++i) result.push_back(0);

    std::list<int>::iterator new_end = remove_copy_if(l.begin(), l.end(), result.begin(), IsEven3());

    EXPECT_EQ(std::distance(result.begin(), new_end), 0);
}

/// unique ///


struct Mod2Equal {
    bool operator()(int a, int b) const {
        return a % 2 == b % 2;
    }
};

TEST(MyAlgorithms_UniqueVector, Basic)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(1);
    v.push_back(2);
    v.push_back(2);
    v.push_back(3);

    std::vector<int>::iterator new_end = unique(v.begin(), v.end());

    std::vector<int> expected;
    expected.push_back(1);
    expected.push_back(2);
    expected.push_back(3);

    EXPECT_EQ(std::distance(v.begin(), new_end), expected.size());
    for (size_t i = 0; i < expected.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

TEST(MyAlgorithms_UniqueVector, WithPredicate)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(3);
    v.push_back(2);
    v.push_back(4);
    v.push_back(5);

    std::vector<int>::iterator new_end = unique(v.begin(), v.end(), Mod2Equal());

    std::vector<int> expected;
    expected.push_back(1);
    expected.push_back(2);
    expected.push_back(5);

    EXPECT_EQ(std::distance(v.begin(), new_end), expected.size());
    for (size_t i = 0; i < expected.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

TEST(MyAlgorithms_UniqueList, Basic)
{
    std::list<int> l;
    l.push_back(1);
    l.push_back(1);
    l.push_back(2);
    l.push_back(2);
    l.push_back(3);

    std::list<int>::iterator new_end = unique(l.begin(), l.end());

    std::list<int> expected;
    expected.push_back(1);
    expected.push_back(2);
    expected.push_back(3);

    EXPECT_EQ(std::distance(l.begin(), new_end), expected.size());

    std::list<int>::iterator it = l.begin();
    std::list<int>::iterator it_exp = expected.begin();
    for (; it_exp != expected.end(); ++it, ++it_exp) {
        EXPECT_EQ(*it, *it_exp);
    }
}

TEST(MyAlgorithms_UniqueList, WithPredicate)
{
    std::list<int> l;
    l.push_back(1);
    l.push_back(3);
    l.push_back(2);
    l.push_back(4);
    l.push_back(5);

    std::list<int>::iterator new_end = unique(l.begin(), l.end(), Mod2Equal());

    std::list<int> expected;
    expected.push_back(1);
    expected.push_back(2);
    expected.push_back(5);

    EXPECT_EQ(std::distance(l.begin(), new_end), expected.size());

    std::list<int>::iterator it = l.begin();
    std::list<int>::iterator it_exp = expected.begin();
    for (; it_exp != expected.end(); ++it, ++it_exp) {
        EXPECT_EQ(*it, *it_exp);
    }
}

/// unique_copy ///

struct IsEqualMod3 {
    bool operator()(int a, int b) const { return a % 2 == b % 2; }
};

TEST(MyAlgorithms_UniqueCopy_Vector, Basic)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(1); v1.push_back(2); v1.push_back(2); v1.push_back(3);
    std::vector<int> result(v1.size());

    std::vector<int>::iterator new_end = unique_copy(v1.begin(), v1.end(), result.begin());

    std::vector<int> expected;
    expected.push_back(1); expected.push_back(2); expected.push_back(3);

    ASSERT_EQ(std::distance(result.begin(), new_end), static_cast<int>(expected.size()));
    for (size_t i = 0; i < expected.size(); ++i) {
        EXPECT_EQ(result[i], expected[i]);
    }
}

TEST(MyAlgorithms_UniqueCopy_Vector, WithPredicate)
{
    std::vector<int> v1;
    v1.push_back(1); v1.push_back(3); v1.push_back(5); v1.push_back(2); v1.push_back(4); v1.push_back(6);
    std::vector<int> result(v1.size());

    std::vector<int>::iterator new_end = unique_copy(v1.begin(), v1.end(), result.begin(), IsEqualMod3());

    std::vector<int> expected;
    expected.push_back(1); expected.push_back(2);

    ASSERT_EQ(std::distance(result.begin(), new_end), static_cast<int>(expected.size()));
    for (size_t i = 0; i < expected.size(); ++i) {
        EXPECT_EQ(result[i], expected[i]);
    }
}

TEST(MyAlgorithms_UniqueCopy_List, Basic)
{
    std::list<int> l1;
    l1.push_back(1); l1.push_back(1); l1.push_back(2); l1.push_back(3); l1.push_back(3);
    std::list<int> result(l1.size());

    std::list<int>::iterator new_end = unique_copy(l1.begin(), l1.end(), result.begin());

    std::list<int> expected;
    expected.push_back(1); expected.push_back(2); expected.push_back(3);

    ASSERT_EQ(std::distance(result.begin(), new_end), static_cast<int>(expected.size()));
    std::list<int>::iterator it_res = result.begin();
    std::list<int>::iterator it_exp = expected.begin();
    for (; it_exp != expected.end(); ++it_exp, ++it_res) {
        EXPECT_EQ(*it_res, *it_exp);
    }
}

TEST(MyAlgorithms_UniqueCopy_List, WithPredicate)
{
    std::list<int> l1;
    l1.push_back(1); l1.push_back(3); l1.push_back(5); l1.push_back(2); l1.push_back(4); l1.push_back(6);
    std::list<int> result(l1.size());

    std::list<int>::iterator new_end = unique_copy(l1.begin(), l1.end(), result.begin(), IsEqualMod3());

    std::list<int> expected;
    expected.push_back(1); expected.push_back(2);

    ASSERT_EQ(std::distance(result.begin(), new_end), static_cast<int>(expected.size()));
    std::list<int>::iterator it_res = result.begin();
    std::list<int>::iterator it_exp = expected.begin();
    for (; it_exp != expected.end(); ++it_exp, ++it_res) {
        EXPECT_EQ(*it_res, *it_exp);
    }
}

/// random_shuffle ///

struct FakeRand {
    int next;
    FakeRand() : next(0) {}
    int operator()() { return next++; }
};

TEST(RandomShuffleTest, ShufflesVectorRandomly)
{
    std::vector<int> v;
    for (int i = 1; i <= 10; ++i) v.push_back(i);

    std::vector<int> original = v;
    MyAlgorithms::random_shuffle(v.begin(), v.end());

    EXPECT_EQ(v.size(), original.size());

    for (size_t i = 0; i < original.size(); ++i)
        EXPECT_TRUE(std::find(v.begin(), v.end(), original[i]) != v.end());

    bool is_different = false;
    for (size_t i = 0; i < v.size(); ++i) {
        if (v[i] != original[i]) { is_different = true; break; }
    }
    EXPECT_TRUE(is_different);
}

TEST(RandomShuffleTest, ShufflesVectorWithFakeRand)
{
    std::vector<int> v;
    for (int i = 0; i < 5; ++i) v.push_back(i);

    FakeRand fr;
    MyAlgorithms::random_shuffle(v.begin(), v.end(), fr);

    EXPECT_EQ(v.size(), 5);

    std::vector<int> sorted = v;
    std::sort(sorted.begin(), sorted.end());
    for (int i = 0; i < 5; ++i)
        EXPECT_EQ(sorted[i], i);
}

TEST(RandomShuffleTest, EmptyVector)
{
    std::vector<int> v;
    MyAlgorithms::random_shuffle(v.begin(), v.end());
    EXPECT_TRUE(v.empty());

    FakeRand fr;
    MyAlgorithms::random_shuffle(v.begin(), v.end(), fr);
    EXPECT_TRUE(v.empty());
}

TEST(RandomShuffleTest, SingleElementVector)
{
    std::vector<int> v;
    v.push_back(42);

    MyAlgorithms::random_shuffle(v.begin(), v.end());
    EXPECT_EQ(v.size(), 1);
    EXPECT_EQ(v[0], 42);

    FakeRand fr;
    MyAlgorithms::random_shuffle(v.begin(), v.end(), fr);
    EXPECT_EQ(v.size(), 1);
    EXPECT_EQ(v[0], 42);
}

TEST(RandomShuffleTest, PreservesAllElements)
{
    std::vector<int> v;
    for (int i = 1; i <= 100; ++i) v.push_back(i);

    std::vector<int> original = v;
    MyAlgorithms::random_shuffle(v.begin(), v.end());

    std::sort(v.begin(), v.end());
    EXPECT_EQ(v, original);
}

/// random_sample ///

TEST(RandomSampleTest, BasicSample)
{
    std::vector<int> v;
    for (int i = 1; i <= 10; ++i) v.push_back(i);

    std::vector<int> out(5);
    MyAlgorithms::random_sample(v.begin(), v.end(), out.begin(), out.end());

    EXPECT_EQ(out.size(), 5);
    for (size_t i = 0; i < out.size(); ++i) {
        EXPECT_TRUE(std::find(v.begin(), v.end(), out[i]) != v.end());
    }
}

TEST(RandomSampleTest, FullOutputRange)
{
    std::vector<int> v;
    for (int i = 1; i <= 5; ++i) v.push_back(i);

    std::vector<int> out(5);
    MyAlgorithms::random_sample(v.begin(), v.end(), out.begin(), out.end());

    std::sort(out.begin(), out.end());
    for (size_t i = 0; i < out.size(); ++i) {
        EXPECT_EQ(out[i], v[i]);
    }
}

TEST(RandomSampleTest, EmptyInput)
{
    std::vector<int> v;
    std::vector<int> out(5);

    std::vector<int>::iterator result = MyAlgorithms::random_sample(v.begin(), v.end(), out.begin(), out.end());
    EXPECT_EQ(result, out.begin());
}

TEST(RandomSampleTest, SmallerOutput)
{
    std::vector<int> v;
    for (int i = 1; i <= 20; ++i) v.push_back(i);

    std::vector<int> out(5);
    MyAlgorithms::random_sample(v.begin(), v.end(), out.begin(), out.end());

    EXPECT_EQ(out.size(), 5);
    for (size_t i = 0; i < out.size(); ++i)
        EXPECT_TRUE(std::find(v.begin(), v.end(), out[i]) != v.end());
}

///Custom random number generator
struct FakeRand1 {
    int next;
    FakeRand1() : next(0) {}
    int operator()() { return next++; }
};

TEST(RandomSampleTest, CustomRandomGenerator)
{
    std::vector<int> v;
    for (int i = 0; i < 10; ++i) v.push_back(i);

    std::vector<int> out(5);
    FakeRand fr;
    MyAlgorithms::random_sample(v.begin(), v.end(), out.begin(), out.end(), fr);

    EXPECT_EQ(out.size(), 5);
    for (size_t i = 0; i < out.size(); ++i)
        EXPECT_TRUE(std::find(v.begin(), v.end(), out[i]) != v.end());
}

TEST(RandomSampleTest, SingleElementInput)
{
    std::vector<int> v(1, 42);
    std::vector<int> out(1);

    MyAlgorithms::random_sample(v.begin(), v.end(), out.begin(), out.end());
    EXPECT_EQ(out[0], 42);
}

/// random_sample_n ///

struct FakeRand4 {
    int next;
    FakeRand4() : next(0) {}
    int operator()() { return next++; }
};

TEST(RandomSampleNTest, BasicSampleN)
{
    std::vector<int> v;
    for (int i = 0; i < 10; ++i) v.push_back(i);

    std::vector<int> out(5);
    MyAlgorithms::random_sample_n(v.begin(), v.end(), out.begin(), 5);

    EXPECT_EQ(out.size(), 5);
    for (int i = 0; i < 5; ++i) {
        EXPECT_TRUE(std::find(v.begin(), v.end(), out[i]) != v.end());
    }
}

TEST(RandomSampleNTest, SampleNWithFakeRand4)
{
    std::vector<int> v;
    for (int i = 0; i < 10; ++i) v.push_back(i);

    std::vector<int> out(5);
    FakeRand4 fr;
    MyAlgorithms::random_sample_n(v.begin(), v.end(), out.begin(), 5, fr);

    EXPECT_EQ(out.size(), 5);
    for (int i = 0; i < 5; ++i) {
        EXPECT_TRUE(std::find(v.begin(), v.end(), out[i]) != v.end());
    }
}

TEST(RandomSampleNTest, SampleNMoreThanSize)
{
    std::vector<int> v;
    for (int i = 0; i < 5; ++i) v.push_back(i);

    std::vector<int> out(10);
    MyAlgorithms::random_sample_n(v.begin(), v.end(), out.begin(), 10);

    for (int i = 0; i < 5; ++i) {
        EXPECT_TRUE(std::find(v.begin(), v.end(), out[i]) != v.end());
    }
}

/// partition ///

bool is_even1(int x)
{
    return x % 2 == 0;
}

TEST(Partition, BasicVector)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_even1);

    std::vector<int>::iterator i;
    for (i = v.begin(); i != it; ++i) {
        EXPECT_TRUE(is_even1(*i));
    }
    for (i = it; i != v.end(); ++i) {
        EXPECT_FALSE(is_even1(*i));
    }
}

TEST(Partition, AllTrue)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(4);
    v.push_back(6);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_even1);
    EXPECT_EQ(it, v.end());
}

TEST(Partition, AllFalse)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(3);
    v.push_back(5);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_even1);
    EXPECT_EQ(it, v.begin());
}

TEST(Partition, EmptyVector)
{
    std::vector<int> v;

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_even1);
    EXPECT_EQ(it, v.begin());
}

TEST(Partition, SingleTrue)
{
    std::vector<int> v;
    v.push_back(2);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_even1);
    EXPECT_EQ(it, v.end());
}

TEST(Partition, SingleFalse)
{
    std::vector<int> v;
    v.push_back(3);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_even1);
    EXPECT_EQ(it, v.begin());
}

TEST(Partition, AlreadyPartitioned)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(4);
    v.push_back(1);
    v.push_back(3);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_even1);
    EXPECT_EQ(it - v.begin(), 2);
}

/// stable_partition ///

bool is_Even1(int x) { return x % 2 == 0; }

TEST(StablePartition, SingleElementEven)
{
    std::vector<int> v;
    v.push_back(2);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_Even1);
    EXPECT_EQ(it, v.begin() + 1);
}

TEST(StablePartition, SingleElementOdd)
{
    std::vector<int> v;
    v.push_back(3);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_Even1);
    EXPECT_EQ(it, v.begin());
}

TEST(StablePartition, AlreadyPartitioned)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(4);
    v.push_back(1);
    v.push_back(3);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_Even1);
    EXPECT_EQ(it - v.begin(), 2);
}

TEST(StablePartition, Mixed)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);

    std::vector<int>::iterator it = partition(v.begin(), v.end(), is_Even1);
    EXPECT_EQ(it - v.begin(), 2);
}

/// sort ///

TEST(Sort, SingleElement)
{
    std::vector<int> v;
    v.push_back(5);

    MyAlgorithms::sort(v.begin(), v.end());

    EXPECT_EQ(v.size(), 1);
    EXPECT_EQ(v[0], 5);
}

TEST(Sort, AlreadySorted)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);

    MyAlgorithms::sort(v.begin(), v.end());

    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
    EXPECT_EQ(v[3], 4);
}

TEST(Sort, ReverseSorted)
{
    std::vector<int> v;
    v.push_back(4);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);

    MyAlgorithms::sort(v.begin(), v.end());

    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
    EXPECT_EQ(v[3], 4);
}

TEST(Sort, RandomOrder)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);

    MyAlgorithms::sort(v.begin(), v.end());

    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
    EXPECT_EQ(v[3], 4);
}

TEST(Sort, Duplicates)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(1);
    v.push_back(2);
    v.push_back(1);

    MyAlgorithms::sort(v.begin(), v.end());

    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 1);
    EXPECT_EQ(v[2], 2);
    EXPECT_EQ(v[3], 2);
}

TEST(Sort, AllEqual)
{
    std::vector<int> v;
    v.push_back(5);
    v.push_back(5);
    v.push_back(5);

    MyAlgorithms::sort(v.begin(), v.end());

    EXPECT_EQ(v[0], 5);
    EXPECT_EQ(v[1], 5);
    EXPECT_EQ(v[2], 5);
}

TEST(SortComparator, Descending)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    v.push_back(3);

    MyAlgorithms::sort(v.begin(), v.end(), std::greater<int>());

    EXPECT_EQ(v[0], 4);
    EXPECT_EQ(v[1], 3);
    EXPECT_EQ(v[2], 2);
    EXPECT_EQ(v[3], 1);
}

/// stable_sort ///

bool is_Even4(int x) { return x % 2 == 0; }

TEST(StableSort, EmptyVector)
{
    std::vector<int> v;
    MyAlgorithms::stable_sort(v.begin(), v.end());
    EXPECT_EQ(v.size(), 0);
}

TEST(StableSort, SingleElement)
{
    std::vector<int> v;
    v.push_back(5);
    MyAlgorithms::stable_sort(v.begin(), v.end());
    EXPECT_EQ(v[0], 5);
}

TEST(StableSort, AlreadySorted)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    MyAlgorithms::stable_sort(v.begin(), v.end());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
}

TEST(StableSort, ReverseOrder)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);
    MyAlgorithms::stable_sort(v.begin(), v.end());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
}

TEST(StableSort, RandomOrder)
{
    std::vector<int> v;
    v.push_back(4);
    v.push_back(1);
    v.push_back(3);
    v.push_back(2);
    MyAlgorithms::stable_sort(v.begin(), v.end());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
    EXPECT_EQ(v[3], 4);
}

TEST(StableSort, Duplicates)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(1);
    MyAlgorithms::stable_sort(v.begin(), v.end());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 1);
    EXPECT_EQ(v[2], 2);
    EXPECT_EQ(v[3], 3);
    EXPECT_EQ(v[4], 3);
}

TEST(StableSortComparator, Descending)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(3);
    v.push_back(2);
    MyAlgorithms::stable_sort(v.begin(), v.end(), std::greater<int>());
    EXPECT_EQ(v[0], 3);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 1);
}

/// partial_sort ///

bool is_Even2(int x) { return x % 2 == 0; }

TEST(PartialSort, EmptyVector)
{
    std::vector<int> v;
    MyAlgorithms::partial_sort(v.begin(), v.begin(), v.end());
    EXPECT_TRUE(v.empty());
}

TEST(PartialSort, SingleElement)
{
    std::vector<int> v;
    v.push_back(5);
    MyAlgorithms::partial_sort(v.begin(), v.begin() + 1, v.end());
    EXPECT_EQ(v[0], 5);
}

TEST(PartialSort, AlreadySorted)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    MyAlgorithms::partial_sort(v.begin(), v.begin() + 3, v.end());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
}

TEST(PartialSort, RandomOrder)
{
    std::vector<int> v;
    v.push_back(5);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    v.push_back(3);
    MyAlgorithms::partial_sort(v.begin(), v.begin() + 3, v.end());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 2);
    EXPECT_EQ(v[2], 3);
}

TEST(PartialSort, WithDuplicates)
{
    std::vector<int> v;
    v.push_back(4);
    v.push_back(1);
    v.push_back(3);
    v.push_back(4);
    v.push_back(2);
    v.push_back(1);
    MyAlgorithms::partial_sort(v.begin(), v.begin() + 3, v.end());
    EXPECT_EQ(v[0], 1);
    EXPECT_EQ(v[1], 1);
    EXPECT_EQ(v[2], 2);
}

TEST(PartialSortComparator, Descending)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    v.push_back(5);
    MyAlgorithms::partial_sort(v.begin(), v.begin() + 2, v.end(), std::greater<int>());
    EXPECT_EQ(v[0], 5);
    EXPECT_EQ(v[1], 4);
}

/// lower_bound ///

struct Descending {
    bool operator()(int a, int b) const { return a > b; }
};

TEST(LowerBound, SingleElement)
{
    int arr[] = {5};
    std::vector<int> v(arr, arr + 1);
    std::vector<int>::iterator it = MyAlgorithms::lower_bound(v.begin(), v.end(), 5);
    EXPECT_EQ(it, v.begin());
}

TEST(LowerBound, MultipleElements)
{
    int arr[] = {1, 2, 4, 4, 5};
    std::vector<int> v(arr, arr + 5);
    std::vector<int>::iterator it = MyAlgorithms::lower_bound(v.begin(), v.end(), 4);
    EXPECT_EQ(it, v.begin() + 2);
}

TEST(LowerBoundComparator, DescendingOrder)
{
    int arr[] = {5, 4, 3, 2, 1};
    std::vector<int> v(arr, arr + 5);
    std::vector<int>::iterator it = MyAlgorithms::lower_bound(v.begin(), v.end(), 4, Descending());
    EXPECT_EQ(it, v.begin() + 1);
}

/// upper_bound ///

TEST(UpperBound, SingleElement)
{
    int arr[] = {5};
    std::vector<int> v(arr, arr + 1);
    std::vector<int>::iterator it = MyAlgorithms::upper_bound(v.begin(), v.end(), 4);
    EXPECT_EQ(it, v.begin());
}

TEST(UpperBound, MultipleElements)
{
    int arr[] = {1, 2, 4, 4, 5};
    std::vector<int> v(arr, arr + 5);
    std::vector<int>::iterator it = MyAlgorithms::upper_bound(v.begin(), v.end(), 4);
    EXPECT_EQ(it, v.begin() + 4);
}

TEST(UpperBoundComparator, DescendingOrder)
{
    int arr[] = {5, 4, 3, 2, 1};
    std::vector<int> v(arr, arr + 5);
    std::vector<int>::iterator it = MyAlgorithms::upper_bound(v.begin(), v.end(), 4, Descending());
    EXPECT_EQ(it, v.begin() + 2);
}

/// equal_range tests ///

TEST(EqualRange, MultipleDuplicates)
{
    int arr[] = {1, 2, 4, 4, 5};
    std::vector<int> v(arr, arr + 5);
    std::pair<std::vector<int>::iterator, std::vector<int>::iterator> range =
        MyAlgorithms::equal_range(v.begin(), v.end(), 4);
    EXPECT_EQ(range.first, v.begin() + 2);
    EXPECT_EQ(range.second, v.begin() + 4);
}

TEST(EqualRangeComparator, DescendingOrder)
{
    int arr[] = {5, 4, 4, 3, 2, 1};
    std::vector<int> v(arr, arr + 6);
    std::pair<std::vector<int>::iterator, std::vector<int>::iterator> range =
        MyAlgorithms::equal_range(v.begin(), v.end(), 4, Descending());
    EXPECT_EQ(range.first, v.begin() + 1);
    EXPECT_EQ(range.second, v.begin() + 3);
}

/// binary_search tests ///

struct Descending2 {
    template <typename T>
    bool operator()(const T& a, const T& b) const { return a > b; }
};

TEST(BinarySearch, FoundInVector)
{
    int arr[5] = {1, 3, 5, 7, 9};
    std::vector<int> v(arr, arr + 5);
    EXPECT_TRUE(MyAlgorithms::binary_search(v.begin(), v.end(), 5));
}

TEST(BinarySearch, NotFoundInVector)
{
    int arr[5] = {1, 3, 5, 7, 9};
    std::vector<int> v(arr, arr + 5);
    EXPECT_FALSE(MyAlgorithms::binary_search(v.begin(), v.end(), 6));
}

TEST(BinarySearch, FoundInList)
{
    int arr[5] = {2, 4, 6, 8, 10};
    std::list<int> l(arr, arr + 5);
    EXPECT_TRUE(MyAlgorithms::binary_search(l.begin(), l.end(), 6));
}

TEST(BinarySearch, NotFoundInList)
{
    int arr[5] = {2, 4, 6, 8, 10};
    std::list<int> l(arr, arr + 5);
    EXPECT_FALSE(MyAlgorithms::binary_search(l.begin(), l.end(), 7));
}

TEST(BinarySearchComparator, FoundInDescendingVector)
{
    int arr[5] = {9, 7, 5, 3, 1};
    std::vector<int> vd(arr, arr + 5);
    EXPECT_TRUE(MyAlgorithms::binary_search(vd.begin(), vd.end(), 5, Descending2()));
}

TEST(BinarySearchComparator, NotFoundInDescendingVector)
{
    int arr[5] = {9, 7, 5, 3, 1};
    std::vector<int> vd(arr, arr + 5);
    EXPECT_FALSE(MyAlgorithms::binary_search(vd.begin(), vd.end(), 6, Descending2()));
}

/// merge ///

TEST(Merge, VectorAscending)
{
    int a[3] = {1, 3, 5};
    int b[3] = {2, 4, 6};
    int c[6];

    int* end = MyAlgorithms::merge(a, a+3, b, b+3, c);

    EXPECT_EQ(c[0], 1);
    EXPECT_EQ(c[1], 2);
    EXPECT_EQ(c[2], 3);
    EXPECT_EQ(c[3], 4);
    EXPECT_EQ(c[4], 5);
    EXPECT_EQ(c[5], 6);

    EXPECT_EQ(end, c + 6);
}

TEST(Merge, VectorWithDuplicates)
{
    int a[4] = {1, 3, 3, 5};
    int b[3] = {2, 3, 6};
    int c[7];

    int* end = MyAlgorithms::merge(a, a+4, b, b+3, c);

    EXPECT_EQ(c[0], 1);
    EXPECT_EQ(c[1], 2);
    EXPECT_EQ(c[2], 3);
    EXPECT_EQ(c[3], 3);
    EXPECT_EQ(c[4], 3);
    EXPECT_EQ(c[5], 5);
    EXPECT_EQ(c[6], 6);

    EXPECT_EQ(end, c + 7);
}

struct Desc {
    bool operator()(int x, int y) const { return x > y; }
};

TEST(Merge, VectorDescending)
{
    int a[3] = {5, 3, 1};
    int b[3] = {6, 4, 2};
    int c[6];

    int* end = MyAlgorithms::merge(a, a+3, b, b+3, c, Desc());

    EXPECT_EQ(c[0], 6);
    EXPECT_EQ(c[1], 5);
    EXPECT_EQ(c[2], 4);
    EXPECT_EQ(c[3], 3);
    EXPECT_EQ(c[4], 2);
    EXPECT_EQ(c[5], 1);

    EXPECT_EQ(end, c + 6);
}

TEST(Merge, ListAscending)
{
    std::list<int> a;
    a.push_back(1);
    a.push_back(3);
    a.push_back(5);

    std::list<int> b;
    b.push_back(2);
    b.push_back(4);
    b.push_back(6);

    std::list<int> c;

    MyAlgorithms::merge(a.begin(), a.end(), b.begin(), b.end(), std::back_inserter(c));

    std::list<int>::iterator it = c.begin();
    EXPECT_EQ(*it++, 1);
    EXPECT_EQ(*it++, 2);
    EXPECT_EQ(*it++, 3);
    EXPECT_EQ(*it++, 4);
    EXPECT_EQ(*it++, 5);
    EXPECT_EQ(*it++, 6);
    EXPECT_EQ(it, c.end());
}

TEST(Merge, EmptyRanges)
{
    int a[0];
    int b[0];
    int c[0];

    int* end = MyAlgorithms::merge(a, a, b, b, c);
    EXPECT_EQ(end, c);
}

/// min_element ///

struct Descending5 {
    bool operator()(int a, int b) const { return a > b; }
};

TEST(MinElement, SingleElementVector)
{
    std::vector<int> v;
    v.push_back(5);
    std::vector<int>::iterator it = MyAlgorithms::min_element(v.begin(), v.end());
    EXPECT_EQ(*it, 5);
}

TEST(MinElement, MultipleElementsVector)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    std::vector<int>::iterator it = MyAlgorithms::min_element(v.begin(), v.end());
    EXPECT_EQ(*it, 1);
}

TEST(MinElementComparator, DescendingVector)
{
    struct Descending { bool operator()(int a, int b) const { return a > b; } };
    std::vector<int> v;
    v.push_back(5);
    v.push_back(3);
    v.push_back(8);
    std::vector<int>::iterator it = MyAlgorithms::min_element(v.begin(), v.end(), Descending5());
    EXPECT_EQ(*it, 8);
}

TEST(MinElement, SingleElementList)
{
    std::list<int> l;
    l.push_back(7);
    std::list<int>::iterator it = MyAlgorithms::min_element(l.begin(), l.end());
    EXPECT_EQ(*it, 7);
}

TEST(MinElement, MultipleElementsList)
{
    std::list<int> l;
    l.push_back(4);
    l.push_back(2);
    l.push_back(6);
    l.push_back(1);
    std::list<int>::iterator it = MyAlgorithms::min_element(l.begin(), l.end());
    EXPECT_EQ(*it, 1);
}

/// max_element ///

TEST(MaxElement, SingleElementVector)
{
    std::vector<int> v;
    v.push_back(5);
    std::vector<int>::iterator it = MyAlgorithms::max_element(v.begin(), v.end());
    EXPECT_EQ(*it, 5);
}

TEST(MaxElement, MultipleElementsVector)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    std::vector<int>::iterator it = MyAlgorithms::max_element(v.begin(), v.end());
    EXPECT_EQ(*it, 4);
}

TEST(MaxElementComparator, DescendingVector)
{
    struct Descending { bool operator()(int a, int b) const { return a > b; } };
    std::vector<int> v;
    v.push_back(5);
    v.push_back(3);
    v.push_back(8);
    std::vector<int>::iterator it = MyAlgorithms::max_element(v.begin(), v.end(), Descending5());
    EXPECT_EQ(*it, 8);
}

TEST(MaxElement, SingleElementList)
{
    std::list<int> l;
    l.push_back(7);
    std::list<int>::iterator it = MyAlgorithms::max_element(l.begin(), l.end());
    EXPECT_EQ(*it, 7);
}

TEST(MaxElement, MultipleElementsList)
{
    std::list<int> l;
    l.push_back(4);
    l.push_back(2);
    l.push_back(6);
    l.push_back(1);
    std::list<int>::iterator it = MyAlgorithms::max_element(l.begin(), l.end());
    EXPECT_EQ(*it, 6);
}

/// lexicographical_compare ///

struct GreaterThanComparator {
    bool operator()(int a, int b) const { return a > b; }
};

TEST(LexicographicalCompare, FirstShorter)
{
    std::vector<int> v1; v1.push_back(1); v1.push_back(2);
    std::vector<int> v2; v2.push_back(1); v2.push_back(2); v2.push_back(3);

    EXPECT_TRUE(MyAlgorithms::lexicographical_compare(
        v1.begin(), v1.end(),
        v2.begin(), v2.end()));
}

TEST(LexicographicalCompare, FirstLonger)
{
    std::vector<int> v1; v1.push_back(1); v1.push_back(2); v1.push_back(3);
    std::vector<int> v2; v2.push_back(1); v2.push_back(2);

    EXPECT_FALSE(MyAlgorithms::lexicographical_compare(
        v1.begin(), v1.end(),
        v2.begin(), v2.end()));
}

TEST(LexicographicalCompare, DifferentElements)
{
    std::vector<int> v1; v1.push_back(1); v1.push_back(4); v1.push_back(3);
    std::vector<int> v2; v2.push_back(1); v2.push_back(5); v2.push_back(2);

    EXPECT_TRUE(MyAlgorithms::lexicographical_compare(
        v1.begin(), v1.end(),
        v2.begin(), v2.end()));
}

TEST(LexicographicalCompareComparator, FirstShorterDescending)
{
    std::vector<int> v1; v1.push_back(5); v1.push_back(4);
    std::vector<int> v2; v2.push_back(5); v2.push_back(4); v2.push_back(3);

    EXPECT_TRUE(MyAlgorithms::lexicographical_compare(
        v1.begin(), v1.end(),
        v2.begin(), v2.end(),
        GreaterThanComparator()));
}

TEST(LexicographicalCompareComparator, FirstLongerDescending)
{
    std::vector<int> v1; v1.push_back(5); v1.push_back(4); v1.push_back(3);
    std::vector<int> v2; v2.push_back(5); v2.push_back(4);

    EXPECT_FALSE(MyAlgorithms::lexicographical_compare(
        v1.begin(), v1.end(),
        v2.begin(), v2.end(),
        GreaterThanComparator()));
}

TEST(LexicographicalCompareComparator, DifferentElementsDescending)
{
    std::vector<int> v1; v1.push_back(3); v1.push_back(2); v1.push_back(1);
    std::vector<int> v2; v2.push_back(3); v2.push_back(3); v2.push_back(1);

    EXPECT_FALSE(MyAlgorithms::lexicographical_compare(
        v1.begin(), v1.end(),
        v2.begin(), v2.end(),
        GreaterThanComparator()));
}

/// accumulate ///

struct Multiply
{
    int operator()(int a, int b) const { return a * b; }
};

struct Subtract
{
    int operator()(int a, int b) const { return a - b; }
};

TEST(VectorTest, AccumulateSum)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    int sum = MyAlgorithms::accumulate(v.begin(), v.end(), 0);
    EXPECT_EQ(sum, 6);
}

TEST(VectorTest, AccumulateProduct)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);

    int product = MyAlgorithms::accumulate(v.begin(), v.end(), 1, Multiply());
    EXPECT_EQ(product, 24);
}

TEST(VectorTest, AccumulateSubtraction)
{
    std::vector<int> v;
    v.push_back(10);
    v.push_back(3);
    v.push_back(2);

    int sub = MyAlgorithms::accumulate(v.begin(), v.end(), 0, Subtract());
    EXPECT_EQ(sub, -15);
}

/// inner_product ///

struct Multiply1 { int operator()(int a, int b) const { return a * b; } };
struct Add      { int operator()(int a, int b) const { return a + b; } };

TEST(VectorTest, InnerProductDefault)
{
    std::vector<int> v1;
    std::vector<int> v2;

    v1.push_back(1); v1.push_back(2); v1.push_back(3);
    v2.push_back(4); v2.push_back(5); v2.push_back(6);

    int result = MyAlgorithms::inner_product(v1.begin(), v1.end(), v2.begin(), 0);
    EXPECT_EQ(result, 32);
}

TEST(VectorTest, InnerProductCustom)
{
    std::vector<int> v1;
    std::vector<int> v2;

    v1.push_back(1); v1.push_back(2); v1.push_back(3);
    v2.push_back(4); v2.push_back(5); v2.push_back(6);

    int result = MyAlgorithms::inner_product(
        v1.begin(), v1.end(),
        v2.begin(),
        0, Add(), Multiply1()
    );

    EXPECT_EQ(result, 32);
}

/// is_sorted ///

struct Descending0 {
    bool operator()(int a, int b) const {
        return a > b;
    }
};

struct Ascending5 {
    bool operator()(int a, int b) const {
        return a < b;
    }
};

TEST(IsSortedTest, DefaultOperator)
{
    int A[] = {1, 2, 3, 4, 5};
    int B[] = {1, 3, 2, 4};

    EXPECT_TRUE(MyAlgorithms::is_sorted(A, A + 5));
    EXPECT_FALSE(MyAlgorithms::is_sorted(B, B + 4));
}

TEST(IsSortedTest, Comparator)
{
    int C[] = {5, 4, 3, 2, 1};
    Descending0 desc;
    Ascending5  asc;

    EXPECT_TRUE(MyAlgorithms::is_sorted(C, C + 5, desc));
    EXPECT_FALSE(MyAlgorithms::is_sorted(C, C + 5, asc));
}

TEST(IsSortedTest, SingleAndEmpty)
{
    int D[] = {};
    int E[] = {42};

    EXPECT_TRUE(MyAlgorithms::is_sorted(D, D));
    EXPECT_TRUE(MyAlgorithms::is_sorted(E, E + 1));
}

/// inplace_merge ///

TEST(InplaceMergeTest, BasicMerge)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(3); v.push_back(5);
    v.push_back(2); v.push_back(4); v.push_back(6);

    MyAlgorithms::inplace_merge(v.begin(), v.begin() + 3, v.end());

    int expected[] = {1,2,3,4,5,6};
    for (size_t i = 0; i < v.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

TEST(InplaceMergeTest, AlreadySorted)
{
    std::vector<int> v;
    for (int i = 1; i <= 6; ++i)
        v.push_back(i);

    MyAlgorithms::inplace_merge(v.begin(), v.begin() + 3, v.end());

    for (size_t i = 0; i < 6; ++i)
        EXPECT_EQ(v[i], i + 1);
}

TEST(InplaceMergeTest, LeftAllSmaller)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(2); v.push_back(3);
    v.push_back(10); v.push_back(11); v.push_back(12);

    MyAlgorithms::inplace_merge(v.begin(), v.begin() + 3, v.end());

    int expected[] = {1,2,3,10,11,12};
    for (size_t i = 0; i < v.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

struct Descending01 {
    bool operator()(int a, int b) const { return b < a; }
};

TEST(InplaceMergeTest, BasicMergeDescending)
{
    std::vector<int> v;
    v.push_back(5); v.push_back(3); v.push_back(1);
    v.push_back(6); v.push_back(4); v.push_back(2);

    MyAlgorithms::inplace_merge(v.begin(), v.begin() + 3, v.end(), Descending01());

    int expected[] = {6,5,4,3,2,1};
    for (size_t i = 0; i < v.size(); ++i)
        EXPECT_EQ(v[i], expected[i]);
}

TEST(InplaceMergeTest, AlreadySortedDescending)
{
    std::vector<int> v;
    v.push_back(6); v.push_back(5); v.push_back(4);
    v.push_back(3); v.push_back(2); v.push_back(1);

    MyAlgorithms::inplace_merge(v.begin(), v.begin() + 3, v.end(), Descending01());

    int expected[] = {6,5,4,3,2,1};
    for (size_t i = 0; i < v.size(); ++i)
        EXPECT_EQ(v[i], expected[i]);
}

/// next_permutation ///

TEST(NextPermutationTest, BasicPermutation)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    bool result = MyAlgorithms::next_permutation(v.begin(), v.end());
    EXPECT_TRUE(result);

    int expected[3];
    expected[0] = 1; expected[1] = 3; expected[2] = 2;

    for (size_t i = 0; i < v.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

TEST(NextPermutationTest, LastPermutationResets)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);

    bool result = MyAlgorithms::next_permutation(v.begin(), v.end());
    EXPECT_FALSE(result);

    int expected[3];
    expected[0] = 1; expected[1] = 2; expected[2] = 3;

    for (size_t i = 0; i < v.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

TEST(NextPermutationTest, MultipleCalls)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(2); v.push_back(3);

    std::vector< std::vector<int> > expectedPerms;
    std::vector<int> p1; p1.push_back(1); p1.push_back(3); p1.push_back(2); expectedPerms.push_back(p1);
    std::vector<int> p2; p2.push_back(2); p2.push_back(1); p2.push_back(3); expectedPerms.push_back(p2);
    std::vector<int> p3; p3.push_back(2); p3.push_back(3); p3.push_back(1); expectedPerms.push_back(p3);
    std::vector<int> p4; p4.push_back(3); p4.push_back(1); p4.push_back(2); expectedPerms.push_back(p4);
    std::vector<int> p5; p5.push_back(3); p5.push_back(2); p5.push_back(1); expectedPerms.push_back(p5);

    for (size_t i = 0; i < expectedPerms.size(); ++i) {
        bool result = MyAlgorithms::next_permutation(v.begin(), v.end());
        EXPECT_TRUE(result);
        for (size_t j = 0; j < v.size(); ++j) {
            EXPECT_EQ(v[j], expectedPerms[i][j]);
        }
    }

    bool reset = MyAlgorithms::next_permutation(v.begin(), v.end());
    EXPECT_FALSE(reset);

    int finalExpected[3]; finalExpected[0]=1; finalExpected[1]=2; finalExpected[2]=3;
    for (size_t i = 0; i < v.size(); ++i) {
        EXPECT_EQ(v[i], finalExpected[i]);
    }
}

struct ReverseOrder {
    bool operator()(int a, int b) const { return b < a; }
};

TEST(NextPermutationTest, ComparatorBasic)
{
    std::vector<int> v;
    v.push_back(3); v.push_back(2); v.push_back(1);

    bool result = MyAlgorithms::next_permutation(v.begin(), v.end(), ReverseOrder());
    EXPECT_TRUE(result);

    int expected[3]; expected[0] = 3; expected[1] = 1; expected[2] = 2;
    for (size_t i = 0; i < v.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

TEST(NextPermutationTest, ComparatorReset)
{
    std::vector<int> v;
    v.push_back(1); v.push_back(2); v.push_back(3);

    bool result = MyAlgorithms::next_permutation(v.begin(), v.end(), ReverseOrder());
    EXPECT_FALSE(result);

    int expected[3]; expected[0] = 3; expected[1] = 2; expected[2] = 1;
    for (size_t i = 0; i < v.size(); ++i) {
        EXPECT_EQ(v[i], expected[i]);
    }
}

TEST(NextPermutationTest, EmptyVector)
{
    std::vector<int> v;
    EXPECT_FALSE(MyAlgorithms::next_permutation(v.begin(), v.end()));
}

TEST(NextPermutationTest, SingleElement)
{
    std::vector<int> v;
    v.push_back(42);
    EXPECT_FALSE(MyAlgorithms::next_permutation(v.begin(), v.end()));
}

/// prev_permutation ///

bool less_int(int a, int b)
{
    return a < b;
}

TEST(PrevPermutation, EmptyRange)
{
    std::vector<int> v;
    EXPECT_FALSE(prev_permutation(v.begin(), v.end(), less_int));
}

TEST(PrevPermutation, OneElement)
{
    std::vector<int> v(1, 5);
    EXPECT_FALSE(prev_permutation(v.begin(), v.end(), less_int));
}

TEST(PrevPermutation, SimpleDecrease)
{
    std::vector<int> v;
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);

    bool res = prev_permutation(v.begin(), v.end(), less_int);

    EXPECT_TRUE(res);
    EXPECT_EQ(3, v[0]);
    EXPECT_EQ(1, v[1]);
    EXPECT_EQ(2, v[2]);
}

TEST(PrevPermutation, MiddleCase)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(3);
    v.push_back(1);

    bool res = prev_permutation(v.begin(), v.end(), less_int);

    EXPECT_TRUE(res);
    EXPECT_EQ(2, v[0]);
    EXPECT_EQ(1, v[1]);
    EXPECT_EQ(3, v[2]);
}

TEST(PrevPermutation, LowestPermutation)
{
    std::vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);

    bool res = prev_permutation(v.begin(), v.end(), less_int);

    EXPECT_FALSE(res);
    EXPECT_EQ(3, v[0]);
    EXPECT_EQ(2, v[1]);
    EXPECT_EQ(1, v[2]);
}

TEST(PrevPermutation, WithDuplicates)
{
    std::vector<int> v;
    v.push_back(2);
    v.push_back(2);
    v.push_back(1);

    bool res = prev_permutation(v.begin(), v.end(), less_int);

    EXPECT_TRUE(res);
    EXPECT_EQ(2, v[0]);
    EXPECT_EQ(1, v[1]);
    EXPECT_EQ(2, v[2]);
}

/// partial_sum ///

int add(int a, int b)
{
    return a + b;
}

int mul(int a, int b)
{
    return a * b;
}

TEST(PartialSumTest, Basic)
{
    int a[] = {1, 2, 3, 4};
    int res[] = {0, 0, 0, 0};

    MyAlgorithms::partial_sum(a, a + 4, res);

    EXPECT_EQ(res[0], 1);
    EXPECT_EQ(res[1], 3);
    EXPECT_EQ(res[2], 6);
    EXPECT_EQ(res[3], 10);
}

TEST(PartialSumTest, WithBinaryOpAdd)
{
    int a[] = {1, 2, 3, 4};
    int res[] = {0, 0, 0, 0};

    MyAlgorithms::partial_sum(a, a + 4, res, add);

    EXPECT_EQ(res[0], 1);
    EXPECT_EQ(res[1], 3);
    EXPECT_EQ(res[2], 6);
    EXPECT_EQ(res[3], 10);
}

TEST(PartialSumTest, WithBinaryOpMul)
{
    int a[] = {1, 2, 3, 4};
    int res[] = {0, 0, 0, 0};

    MyAlgorithms::partial_sum(a, a + 4, res, mul);

    EXPECT_EQ(res[0], 1);
    EXPECT_EQ(res[1], 2);
    EXPECT_EQ(res[2], 6);
    EXPECT_EQ(res[3], 24);
}

TEST(PartialSumTest, InPlace)
{
    int a[] = {1, 2, 3, 4};

    MyAlgorithms::partial_sum(a, a + 4, a);

    EXPECT_EQ(a[0], 1);
    EXPECT_EQ(a[1], 3);
    EXPECT_EQ(a[2], 6);
    EXPECT_EQ(a[3], 10);
}

TEST(PartialSumTest, SingleElement)
{
    int a[] = {5};
    int res[] = {0};

    MyAlgorithms::partial_sum(a, a + 1, res);

    EXPECT_EQ(res[0], 5);
}

TEST(PartialSumTest, EmptyRange)
{
    int a[] = {};
    int res[] = {};

    MyAlgorithms::partial_sum(a, a, res);
}

/// power ///

TEST(PowerTest, Basic)
{
    EXPECT_EQ(MyAlgorithms::power(2, 0), 1);
    EXPECT_EQ(MyAlgorithms::power(2, 1), 2);
    EXPECT_EQ(MyAlgorithms::power(2, 5), 32);
}

TEST(PowerTest, LargerPower)
{
    EXPECT_EQ(MyAlgorithms::power(3, 4), 81);
    EXPECT_EQ(MyAlgorithms::power(5, 3), 125);
}

TEST(PowerTest, OneAsBase)
{
    EXPECT_EQ(MyAlgorithms::power(1, 100), 1);
}

TEST(PowerTest, ZeroPower)
{
    EXPECT_EQ(MyAlgorithms::power(10, 0), 1);
}

int
mul1(int a, int b)
{
    return a * b;
}

TEST(PowerTest, WithBinaryOp)
{
    EXPECT_EQ(MyAlgorithms::power(2, 5, mul1), 32);
    EXPECT_EQ(MyAlgorithms::power(3, 3, mul1), 27);
}

/// adjacent_difference ///

TEST(AdjacentDifferenceTest, Basic)
{
    int a[] = {1, 4, 9, 16};
    int res[4];

    MyAlgorithms::adjacent_difference(a, a + 4, res);

    EXPECT_EQ(res[0], 1);
    EXPECT_EQ(res[1], 3);
    EXPECT_EQ(res[2], 5);
    EXPECT_EQ(res[3], 7);
}

int
diff1(int x, int y)
{
    return x - y;
}

TEST(AdjacentDifferenceTest, WithBinaryOp)
{
    int a[] = {10, 7, 3, 1};
    int res[4];

    MyAlgorithms::adjacent_difference(a, a + 4, res, diff1);

    EXPECT_EQ(res[0], 10);
    EXPECT_EQ(res[1], -3);
    EXPECT_EQ(res[2], -4);
    EXPECT_EQ(res[3], -2);
}

TEST(AdjacentDifferenceTest, InPlace)
{
    int a[] = {1, 4, 9, 16};

    MyAlgorithms::adjacent_difference(a, a + 4, a);

    EXPECT_EQ(a[0], 1);
    EXPECT_EQ(a[1], 3);
    EXPECT_EQ(a[2], 5);
    EXPECT_EQ(a[3], 7);
}

TEST(AdjacentDifferenceTest, SingleElement)
{
    int a[] = {5};
    int res[1];

    MyAlgorithms::adjacent_difference(a, a + 1, res);

    EXPECT_EQ(res[0], 5);
}

TEST(AdjacentDifferenceTest, EmptyRange)
{
    int a[0];
    int res[0];

    MyAlgorithms::adjacent_difference(a, a, res);
}

/// partial_sort_copy ///

TEST(PartialSortCopyTest, Basic)
{
    int a[] = {7, 2, 6, 11, 9, 3, 12, 10, 8, 4, 1, 5};
    int res[4];

    MyAlgorithms::partial_sort_copy(a, a + 12, res, res + 4);

    EXPECT_EQ(res[0], 1);
    EXPECT_EQ(res[1], 2);
    EXPECT_EQ(res[2], 3);
    EXPECT_EQ(res[3], 4);
}

bool
greater_than(int x, int y)
{
    return x > y;
}

TEST(PartialSortCopyTest, WithCompare)
{
    int a[] = {7, 2, 6, 11, 9, 3};
    int res[3];

    MyAlgorithms::partial_sort_copy(a, a + 6, res, res + 3, greater_than);

    EXPECT_EQ(res[0], 11);
    EXPECT_EQ(res[1], 9);
    EXPECT_EQ(res[2], 7);
}

TEST(PartialSortCopyTest, ResultRangeBiggerThanInput)
{
    int a[] = {4, 1, 3};
    int res[5] = {0, 0, 0, 0, 0};

    int* it = MyAlgorithms::partial_sort_copy(a, a + 3, res, res + 5);

    EXPECT_EQ(it, res + 3);
    EXPECT_EQ(res[0], 1);
    EXPECT_EQ(res[1], 3);
    EXPECT_EQ(res[2], 4);
}

TEST(PartialSortCopyTest, SingleElement)
{
    int a[] = {42};
    int res[1];

    MyAlgorithms::partial_sort_copy(a, a + 1, res, res + 1);

    EXPECT_EQ(res[0], 42);
}

TEST(PartialSortCopyTest, EmptyInputRange)
{
    int a[1];
    int res[1];

    int* it = MyAlgorithms::partial_sort_copy(a, a, res, res + 1);

    EXPECT_EQ(it, res);
}

TEST(PartialSortCopyTest, ZeroResultRange)
{
    int a[] = {3, 1, 2};
    int res[1];

    int* it = MyAlgorithms::partial_sort_copy(a, a + 3, res, res);

    EXPECT_EQ(it, res);
}

TEST(PartialSortCopyTest, InPlaceLikeUsage)
{
    int a[] = {5, 1, 4, 2, 3};

    MyAlgorithms::partial_sort_copy(a, a + 5, a, a + 3);

    EXPECT_EQ(a[0], 1);
    EXPECT_EQ(a[1], 2);
    EXPECT_EQ(a[2], 3);
}

/// nth_element ///

TEST(NthElementTest, Basic)
{
    int a[] = {7, 2, 6, 11, 9, 3, 12, 10, 8, 4, 1, 5};

    MyAlgorithms::nth_element(a, a + 6, a + 12);

    EXPECT_EQ(a[6], 7);

    for (int i = 0; i < 6; ++i) {
        EXPECT_FALSE(a[6] < a[i]);
    }

    for (int i = 7; i < 12; ++i) {
        EXPECT_FALSE(a[i] < a[6]);
    }
}

bool
greater_int(int x, int y)
{
    return x > y;
}

TEST(NthElementTest, WithCompare)
{
    int a[] = {7, 2, 6, 11, 9, 3};

    MyAlgorithms::nth_element(a, a + 2, a + 6, greater_int);

    EXPECT_EQ(a[2], 7);

    for (int i = 0; i < 2; ++i) {
        EXPECT_FALSE(greater_int(a[2], a[i]));
    }

    for (int i = 3; i < 6; ++i) {
        EXPECT_FALSE(greater_int(a[i], a[2]));
    }
}

TEST(NthElementTest, FirstElement)
{
    int a[] = {5, 1, 4, 2, 3};

    MyAlgorithms::nth_element(a, a, a + 5);

    EXPECT_EQ(a[0], 1);
}

TEST(NthElementTest, LastMinusOne)
{
    int a[] = {5, 1, 4, 2, 3};

    MyAlgorithms::nth_element(a, a + 4, a + 5);

    EXPECT_EQ(a[4], 5);
}

TEST(NthElementTest, SingleElement)
{
    int a[] = {42};

    MyAlgorithms::nth_element(a, a, a + 1);

    EXPECT_EQ(a[0], 42);
}

TEST(NthElementTest, EmptyRange)
{
    int a[1];

    MyAlgorithms::nth_element(a, a, a);
}

int
main(int argc, char **argv)
{
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

