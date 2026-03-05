#ifndef __ALGORITHMS_HPP__
#define __ALGORITHMS_HPP__

#include <iterator>
#include <cstring>

namespace MyAlgorithms {

template <class ForwardIterator, class T>
void
fill(ForwardIterator first, ForwardIterator last, const T& value);

template <class OutputIterator, class Size, class T>
OutputIterator
fill_n(OutputIterator first, Size n, const T& value);

template <class ForwardIterator, class Generator>
void
generate(ForwardIterator first, ForwardIterator last, Generator gen);

template <class OutputIterator, class Size, class Generator>
OutputIterator
generate_n(OutputIterator first, Size n, Generator gen);

template <class InputIterator, class OutputIterator>
OutputIterator
copy(InputIterator first, InputIterator last, OutputIterator result);

template <class InputIterator, class Size, class OutputIterator>
OutputIterator
copy_n(InputIterator first, Size count, OutputIterator result);

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_union(InputIterator1 first1, InputIterator1 last1,
          InputIterator2 first2, InputIterator2 last2,
          OutputIterator result);

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_union(InputIterator1 first1, InputIterator1 last1,
          InputIterator2 first2, InputIterator2 last2,
          OutputIterator result, StrictWeakOrdering comp);

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_intersection(InputIterator1 first1, InputIterator1 last1,
                 InputIterator2 first2, InputIterator2 last2,
                 OutputIterator result);

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_intersection(InputIterator1 first1, InputIterator1 last1,
                 InputIterator2 first2, InputIterator2 last2,
                 OutputIterator result, StrictWeakOrdering comp);

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_symmetric_difference(InputIterator1 first1, InputIterator1 last1,
                         InputIterator2 first2, InputIterator2 last2,
                         OutputIterator result);

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_symmetric_difference(InputIterator1 first1, InputIterator1 last1,
                         InputIterator2 first2, InputIterator2 last2,
                         OutputIterator result, StrictWeakOrdering comp);

template <class InputIterator1, class InputIterator2>
bool
includes(InputIterator1 first1, InputIterator1 last1,
         InputIterator2 first2, InputIterator2 last2);

template <class InputIterator1, class InputIterator2, class StrictWeakOrdering>
bool
includes(InputIterator1 first1, InputIterator1 last1,
         InputIterator2 first2, InputIterator2 last2,
         StrictWeakOrdering comp);

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_difference(InputIterator1 first1, InputIterator1 last1,
               InputIterator2 first2, InputIterator2 last2,
               OutputIterator result);

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_difference(InputIterator1 first1, InputIterator1 last1,
               InputIterator2 first2, InputIterator2 last2,
               OutputIterator result, StrictWeakOrdering comp);

template <class InputIterator, class UnaryFunction>
UnaryFunction
for_each(InputIterator first, InputIterator last, UnaryFunction f);

template <class InputIterator, class Predicate>
InputIterator
find_if(InputIterator first, InputIterator last, Predicate pred);

template <class ForwardIterator>
ForwardIterator
adjacent_find(ForwardIterator first, ForwardIterator last);

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
adjacent_find(ForwardIterator first, ForwardIterator last, BinaryPredicate binary_pred);

template <class InputIterator, class ForwardIterator>
InputIterator
find_first_of(InputIterator first1, InputIterator last1, ForwardIterator first2, ForwardIterator last2);

template <class InputIterator, class ForwardIterator, class BinaryPredicate>
InputIterator
find_first_of(InputIterator   first1, InputIterator   last1, ForwardIterator first2,
              ForwardIterator last2,  BinaryPredicate comp);

template <class InputIterator, class Predicate>
typename std::iterator_traits<InputIterator>::difference_type
count_if(InputIterator first, InputIterator last, Predicate pred);

template <class InputIterator, class Predicate, class Size>
void
count_if(InputIterator first, InputIterator last, Predicate pred, Size& n);

template <class InputIterator1, class InputIterator2>
std::pair<InputIterator1, InputIterator2>
mismatch(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2);

template <class InputIterator1, class InputIterator2, class BinaryPredicate>
std::pair<InputIterator1, InputIterator2>
mismatch(InputIterator1 first1, InputIterator1 last1,
         InputIterator2 first2, BinaryPredicate binary_pred);

template <class InputIterator1, class InputIterator2>
bool
equal(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2);

template <class InputIterator1, class InputIterator2, class BinaryPredicate>
bool
equal(InputIterator1 first1, InputIterator1 last1,
      InputIterator2 first2, BinaryPredicate binary_pred);

template <class ForwardIterator1, class ForwardIterator2>
ForwardIterator1
search(ForwardIterator1 first1, ForwardIterator1 last1,
       ForwardIterator2 first2, ForwardIterator2 last2);

template <class ForwardIterator1, class ForwardIterator2, class BinaryPredicate>
ForwardIterator1
search(ForwardIterator1 first1, ForwardIterator1 last1,
       ForwardIterator2 first2, ForwardIterator2 last2,
       BinaryPredicate binary_pred);

template <class ForwardIterator, class Integer, class T>
ForwardIterator
search_n(ForwardIterator first, ForwardIterator last,
         Integer count, const T& value);

template <class ForwardIterator, class Integer, class T, class BinaryPredicate>
ForwardIterator
search_n(ForwardIterator first, ForwardIterator last,
        Integer count, const T& value, BinaryPredicate binary_pred);

template <class ForwardIterator1, class ForwardIterator2>
ForwardIterator1
find_end(ForwardIterator1 first1, ForwardIterator1 last1,
         ForwardIterator2 first2, ForwardIterator2 last2);

template <class ForwardIterator1, class ForwardIterator2, class BinaryPredicate>
ForwardIterator1
find_end(ForwardIterator1 first1, ForwardIterator1 last1,
         ForwardIterator2 first2, ForwardIterator2 last2,
         BinaryPredicate comp);

template <class InputIterator, class OutputIterator, class UnaryFunction>
OutputIterator
transform(InputIterator first, InputIterator last,
          OutputIterator result, UnaryFunction op);

template <class InputIterator1, class InputIterator2, class OutputIterator, class BinaryFunction>
OutputIterator
transform(InputIterator1 first1, InputIterator1 last1,
          InputIterator2 first2, OutputIterator result,
          BinaryFunction binary_op);

template <class ForwardIterator, class Predicate, class T>
void
replace_if(ForwardIterator first, ForwardIterator last, Predicate pred, const T& new_value);

template <class InputIterator, class OutputIterator, class Predicate, class T>
OutputIterator
replace_copy_if(InputIterator first, InputIterator last,
                OutputIterator result, Predicate pred, const T& new_value);

template <class ForwardIterator, class Predicate>
ForwardIterator
remove_if(ForwardIterator first, ForwardIterator last, Predicate pred);

template <class InputIterator, class OutputIterator, class Predicate>
OutputIterator
remove_copy_if(InputIterator first, InputIterator last,
               OutputIterator result, Predicate pred);

template <class ForwardIterator>
ForwardIterator
unique(ForwardIterator first, ForwardIterator last);

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
unique(ForwardIterator first, ForwardIterator last, BinaryPredicate binary_pred);

template <class InputIterator, class OutputIterator>
OutputIterator
unique_copy(InputIterator first, InputIterator last, OutputIterator result);

template <class InputIterator, class OutputIterator, class BinaryPredicate>
OutputIterator
unique_copy(InputIterator first,   InputIterator last,
            OutputIterator result, BinaryPredicate binary_pred);

template <class RandomAccessIterator>
void
random_shuffle(RandomAccessIterator first, RandomAccessIterator last);

template <class RandomAccessIterator, class RandomNumberGenerator>
void
random_shuffle(RandomAccessIterator first, RandomAccessIterator last, RandomNumberGenerator& rand);

template <class InputIterator, class RandomAccessIterator>
RandomAccessIterator
random_sample(InputIterator first, InputIterator last,
              RandomAccessIterator ofirst, RandomAccessIterator olast);

template <class InputIterator, class RandomAccessIterator, class RandomNumberGenerator>
RandomAccessIterator
random_sample(InputIterator first, InputIterator last,
              RandomAccessIterator ofirst, RandomAccessIterator olast,
              RandomNumberGenerator& rand);

template <class ForwardIterator, class OutputIterator, class Distance>
OutputIterator
random_sample_n(ForwardIterator first, ForwardIterator last,
                OutputIterator out, Distance n);

template <class ForwardIterator, class OutputIterator, class Distance,
class RandomNumberGenerator>
OutputIterator
random_sample_n(ForwardIterator first, ForwardIterator last,
                OutputIterator out, Distance n,
                RandomNumberGenerator& rand);

template <class ForwardIterator, class Predicate>
ForwardIterator
partition(ForwardIterator first, ForwardIterator last, Predicate pred);

template <class ForwardIterator, class Predicate>
ForwardIterator
stable_partition(ForwardIterator first, ForwardIterator last, Predicate pred);

template <class RandomAccessIterator>
void
sort(RandomAccessIterator first, RandomAccessIterator last);

template <class RandomAccessIterator, class StrictWeakOrdering>
void
sort(RandomAccessIterator first, RandomAccessIterator last, StrictWeakOrdering comp);

template <class RandomAccessIterator, class Compare>
RandomAccessIterator
partition_cmp(RandomAccessIterator first, RandomAccessIterator last, Compare comp);

template <class RandomAccessIterator>
void
stable_sort(RandomAccessIterator first, RandomAccessIterator last);

template <class RandomAccessIterator, class StrictWeakOrdering>
void
stable_sort(RandomAccessIterator first, RandomAccessIterator last, StrictWeakOrdering comp);

template <class RandomAccessIterator, class Compare>
RandomAccessIterator
stable_partition_cmp(RandomAccessIterator first, RandomAccessIterator last, Compare comp);

template <class RandomAccessIterator>
void
partial_sort(RandomAccessIterator first, RandomAccessIterator middle, RandomAccessIterator last);

template <class RandomAccessIterator, class StrictWeakOrdering>
void
partial_sort(RandomAccessIterator first, RandomAccessIterator middle,
             RandomAccessIterator last,  StrictWeakOrdering comp);

template <class ForwardIterator, class LessThanComparable>
ForwardIterator
lower_bound(ForwardIterator first, ForwardIterator last, const LessThanComparable& value);

template <class ForwardIterator, class T, class StrictWeakOrdering>
ForwardIterator
lower_bound(ForwardIterator first, ForwardIterator last, const T& value, StrictWeakOrdering comp);

template <class ForwardIterator, class LessThanComparable>
ForwardIterator
upper_bound(ForwardIterator first, ForwardIterator last, const LessThanComparable& value);

template <class ForwardIterator, class T, class StrictWeakOrdering>
ForwardIterator
upper_bound(ForwardIterator first, ForwardIterator last, const T& value, StrictWeakOrdering comp);

template <class ForwardIterator, class LessThanComparable>
std::pair<ForwardIterator, ForwardIterator>
equal_range(ForwardIterator first, ForwardIterator last, const LessThanComparable& value);

template <class ForwardIterator, class T, class StrictWeakOrdering>
std::pair<ForwardIterator, ForwardIterator>
equal_range(ForwardIterator first, ForwardIterator last, const T& value, StrictWeakOrdering comp);

template <class ForwardIterator, class LessThanComparable>
bool
binary_search(ForwardIterator first, ForwardIterator last, const LessThanComparable& value);

template <class ForwardIterator, class T, class StrictWeakOrdering>
bool
binary_search(ForwardIterator first, ForwardIterator last, const T& value, StrictWeakOrdering comp);

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
merge(InputIterator1 first1, InputIterator1 last1,
      InputIterator2 first2, InputIterator2 last2,
      OutputIterator result);

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
merge(InputIterator1 first1, InputIterator1 last1,
      InputIterator2 first2, InputIterator2 last2,
      OutputIterator result, StrictWeakOrdering comp);

template <class T>
const T&
min(const T& a, const T& b);

template <class T, class BinaryPredicate>
const T&
min(const T& a, const T& b, BinaryPredicate comp);

const char* min(const char* a, const char* b);

template <class BinaryPredicate>
const char* min(const char* a, const char* b, BinaryPredicate comp);

template <class T>
const T& max(const T& a, const T& b);

template <class T, class BinaryPredicate>
const T&
max(const T& a, const T& b, BinaryPredicate comp);

const char* max(const char* a, const char* b);

template <class BinaryPredicate>
const char* max(const char* a, const char* b, BinaryPredicate comp);

template <class ForwardIterator>
ForwardIterator
min_element(ForwardIterator first, ForwardIterator last);

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
min_element(ForwardIterator first, ForwardIterator last, BinaryPredicate comp);

template <class ForwardIterator>
ForwardIterator
max_element(ForwardIterator first, ForwardIterator last);

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
max_element(ForwardIterator first, ForwardIterator last, BinaryPredicate comp);

template <class InputIterator1, class InputIterator2>
bool
lexicographical_compare(InputIterator1 first1, InputIterator1 last1,
                        InputIterator2 first2, InputIterator2 last2);

template <class InputIterator1, class InputIterator2, class BinaryPredicate>
bool
lexicographical_compare(InputIterator1 first1, InputIterator1 last1,
                        InputIterator2 first2, InputIterator2 last2,
                        BinaryPredicate comp);

template <class InputIterator, class T>
T accumulate(InputIterator first, InputIterator last, T init);

template <class InputIterator, class T, class BinaryFunction>
T accumulate(InputIterator first, InputIterator last, T init, BinaryFunction binary_op);

template <class InputIterator1, class InputIterator2, class T>
T inner_product(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2, T init);

template <class InputIterator1, class InputIterator2, class T, class BinaryFunction1, class BinaryFunction2>
T inner_product(InputIterator1 first1, InputIterator1 last1,
                InputIterator2 first2, T init, BinaryFunction1 binary_op1,
                BinaryFunction2 binary_op2);

template <class ForwardIterator>
bool
is_sorted(ForwardIterator first, ForwardIterator last);

template <class ForwardIterator, class StrictWeakOrdering>
bool
is_sorted(ForwardIterator first, ForwardIterator last, StrictWeakOrdering comp);

template <class BidirectionalIterator>
inline void
inplace_merge(BidirectionalIterator first,
              BidirectionalIterator middle,
              BidirectionalIterator last);

template <class BidirectionalIterator, class StrictWeakOrdering>
inline void
inplace_merge(BidirectionalIterator first,
              BidirectionalIterator middle,
              BidirectionalIterator last, StrictWeakOrdering comp);

template <class BidirectionalIterator>
bool
next_permutation(BidirectionalIterator first, BidirectionalIterator last);

template <class BidirectionalIterator, class StrictWeakOrdering>
bool
next_permutation(BidirectionalIterator first, BidirectionalIterator last, StrictWeakOrdering comp);

template <class BidirectionalIterator>
bool
prev_permutation(BidirectionalIterator first, BidirectionalIterator last);

template <class BidirectionalIterator, class StrictWeakOrdering>
bool
prev_permutation(BidirectionalIterator first, BidirectionalIterator last, StrictWeakOrdering comp);

template <class InputIterator, class OutputIterator>
OutputIterator
partial_sum(InputIterator first, InputIterator last, OutputIterator result);

template <class InputIterator, class OutputIterator, class BinaryOperation>
OutputIterator
partial_sum(InputIterator first, InputIterator last, OutputIterator result, BinaryOperation binary_op);

template <class InputIterator, class OutputIterator>
OutputIterator
adjacent_difference(InputIterator first, InputIterator last, OutputIterator result);

template <class InputIterator, class OutputIterator, class BinaryFunction>
OutputIterator
adjacent_difference(InputIterator first, InputIterator last,
                    OutputIterator result, BinaryFunction binary_op);

template <class T, class Integer>
inline T power(T x, Integer n);

template <class T, class Integer, class MonoidOperation>
T power(T x, Integer n, MonoidOperation op);

template <class InputIterator, class RandomAccessIterator>
RandomAccessIterator
partial_sort_copy(InputIterator first, InputIterator last,
                  RandomAccessIterator result_first,
                  RandomAccessIterator result_last);

template <class InputIterator, class RandomAccessIterator, class Compare>
RandomAccessIterator
partial_sort_copy(InputIterator first, InputIterator last,
                  RandomAccessIterator result_first,
                  RandomAccessIterator result_last,
                  Compare comp);

template <class RandomAccessIterator>
void
nth_element(RandomAccessIterator first, RandomAccessIterator nth, RandomAccessIterator last);

template <class RandomAccessIterator, class StrictWeakOrdering>
void
nth_element(RandomAccessIterator first, RandomAccessIterator nth,
            RandomAccessIterator last, StrictWeakOrdering comp);

template <class RandomAccessIterator, class StrictWeakOrdering>
RandomAccessIterator
partition2(RandomAccessIterator first, RandomAccessIterator last,
          RandomAccessIterator pivot, StrictWeakOrdering comp);

template <class RandomAccessIterator>
RandomAccessIterator
partition1(RandomAccessIterator first, RandomAccessIterator last, RandomAccessIterator pivot);

}

#include "../templates/Algorithms.cpp"
#endif /// __ALGORITHMS_HPP__

