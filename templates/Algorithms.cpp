#ifndef __ALGORITHMS_CPP__
#define __ALGORITHMS_CPP__

namespace MyAlgorithms {

template <class ForwardIterator, class T>
void
fill(ForwardIterator first, ForwardIterator last, const T& value)
{
    for (; first != last; ++first) {
        *first = value;
    }
}

template <class OutputIterator, class Size, class T>
OutputIterator
fill_n(OutputIterator first, Size n, const T& value)
{
    for (Size i = 0; i < n; ++i) {
        *first = value;
        ++first;
    }
    return first;
}

template <class ForwardIterator, class Generator>
void
generate(ForwardIterator first, ForwardIterator last, Generator gen)
{
    while (first != last) {
        *first++ = gen();
    }
}

template <typename OutputIterator, typename Size, typename Generator>
OutputIterator
generate_n(OutputIterator first, const Size n, Generator gen)
{
    for (Size i = 0; i < n; ++i) {
        *first++ = gen();
    }
    return first;
}

template <class InputIterator, class OutputIterator>
OutputIterator
copy(InputIterator first, InputIterator last, OutputIterator result)
{
    for (; first != last; ++first, ++result) {
        *result = *first;
    }
    return result;
}

template <class InputIterator, class Size, class OutputIterator>
OutputIterator
copy_n(InputIterator first, Size n, OutputIterator result)
{
    for (; n > 0; --n, ++first, ++result) {
        *result = *first;
    }
    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_union(InputIterator1 first1, InputIterator1 last1,
          InputIterator2 first2, InputIterator2 last2,
          OutputIterator result)
{
     while (first1 != last1 && first2 != last2) {

        if (*first1 < *first2) {
            *result = *first1;
            ++first1;
            ++result;
        } else if (*first2 < *first1) {
            *result = *first2;
            ++first2;
            ++result;
        } else {
            /// *first1 == *first2
            *result = *first1;
            ++first1;
            ++first2;
            ++result;
        }
    }

    while (first1 != last1) {
        *result = *first1;
        ++first1;
        ++result;
    }

    while (first2 != last2) {
        *result = *first2;
        ++first2;
        ++result;
    }
    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_union(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2, InputIterator2 last2,
          OutputIterator result, StrictWeakOrdering comp)
{
     while (first1 != last1 && first2 != last2) {
        if (comp(*first1, *first2)) {
            *result = *first1;
            ++first1;
        } else if (comp(*first2, *first1)) {
            *result = *first2;
            ++first2;
        } else {
*result = *first1;
            ++first1;
            ++first2;
        }
        ++result;
    }

    while (first1 != last1) {
        *result = *first1;
        ++first1;
        ++result;
    }

    while (first2 != last2) {
        *result = *first2;
        ++first2;
        ++result;
    }
    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_intersection(InputIterator1 first1, InputIterator1 last1,
                 InputIterator2 first2, InputIterator2 last2,
                 OutputIterator result)
{
    while (first1 != last1 && first2 != last2) {
        if (*first1 < *first2) {
            ++first1;
        } else if (*first2 < *first1) {
            ++first2;
        } else {
            *result = *first1;
            ++first1;
            ++first2;
            ++result;
        }
    }
    return result;
}


template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_intersection(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2, InputIterator2 last2,
                 OutputIterator result, StrictWeakOrdering comp)
{
    while (first1 != last1 && first2 != last2) {
        if (comp(*first1, *first2)) {
            ++first1;
        } else if (comp(*first2, *first1)) {
            ++first2;
        } else {
            *result = *first1;
            ++first1;
            ++first2;
            ++result;
        }
    }
    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_symmetric_difference(InputIterator1 first1, InputIterator1 last1,
                         InputIterator2 first2, InputIterator2 last2,
                         OutputIterator result)
{
    while (first1 != last1 && first2 != last2) {
        if (*first1 < *first2) {
            *result = *first1;
            ++first1;
            ++result;
        } else if (*first2 < *first1) {
            *result = *first2;
            ++first2;
            ++result;
        } else {
            ++first1;
            ++first2;
        }
    }

    while (first1 != last1) {
*result = *first1;
        ++first1;
        ++result;
    }

    while (first2 != last2) {
        *result = *first2;
        ++first2;
        ++result;
    }
    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_symmetric_difference(InputIterator1 first1, InputIterator1 last1,
                         InputIterator2 first2, InputIterator2 last2,
                         OutputIterator result, StrictWeakOrdering comp)
{
    while (first1 != last1 && first2 != last2) {
        if (comp(*first1, *first2)) {
            *result = *first1;
            ++first1;
            ++result;
        } else if (comp(*first2, *first1)) {
            *result = *first2;
            ++first2;
            ++result;
        } else {
            ++first1;
            ++first2;
        }
    }

    while (first1 != last1) {
        *result = *first1;
        ++first1;
        ++result;
    }

    while (first2 != last2) {
        *result = *first2;
        ++first2;
        ++result;
    }
    return result;
}

template <class InputIterator1, class InputIterator2>
bool
includes(InputIterator1 first1, InputIterator1 last1,
         InputIterator2 first2, InputIterator2 last2)
{
    while (first1 != last1 && first2 != last2) {
        if (*first2 < *first1) {
            return false;
        } else if (*first1 < *first2) {
            ++first1;
        } else {
            ++first1;
            ++first2;
        }
    }

    return first2 == last2;
}

template <class InputIterator1, class InputIterator2, class StrictWeakOrdering>
bool
includes(InputIterator1 first1, InputIterator1 last1,
         InputIterator2 first2, InputIterator2 last2,
         StrictWeakOrdering comp)
{
    while (first1 != last1 && first2 != last2) {
        if (comp(*first2, *first1)) {
            return false;
        } else if (comp(*first1, *first2)) {
            ++first1;
        } else {
            ++first1;
            ++first2;
        }
    }

    return first2 == last2;
}

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
set_difference(InputIterator1 first1, InputIterator1 last1,
               InputIterator2 first2, InputIterator2 last2,
               OutputIterator result)
{
    while (first1 != last1 && first2 != last2) {
        if (*first1 < *first2) {
            *result = *first1;
            ++first1;
            ++result;
        } else if (*first2 < *first1) {
            ++first2;
        } else {
            ++first1;
            ++first2;
        }
    }

    while (first1 != last1) {
        *result = *first1;
        ++first1;
        ++result;
    }
    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator, class StrictWeakOrdering>
OutputIterator
set_difference(InputIterator1 first1, InputIterator1 last1,
               InputIterator2 first2, InputIterator2 last2,
               OutputIterator result, StrictWeakOrdering comp)
{
    while (first1 != last1 && first2 != last2) {
        if (comp(*first1, *first2)) {
            *result = *first1;
            ++first1;
            ++result;
        } else if (comp(*first2, *first1)) {
            ++first2;
        } else {
            ++first1;
            ++first2;
        }
    }

    while (first1 != last1) {
        *result = *first1;
        ++first1;
        ++result;
    }
    return result;
}


template <class InputIterator, class UnaryFunction>
UnaryFunction
for_each(InputIterator first, InputIterator last, UnaryFunction f)
{
    while (first != last) {
        f(*first++);
    }
    return f;
}

template <class InputIterator, class Predicate>
InputIterator
find_if(InputIterator first, InputIterator last, Predicate pred)
{
    while (first != last) {
        if (pred(*first)) return first;
        ++first;
    }
    return last;
}

template <class ForwardIterator>
ForwardIterator
adjacent_find(ForwardIterator first, ForwardIterator last)
{
    if (first == last) return last;

    ForwardIterator next = first;
    ++next;

    for (; next != last; ++first, ++next) {
        if (*first == *next) return first;
    }
    return last;
}

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
adjacent_find(ForwardIterator first, ForwardIterator last, BinaryPredicate binary_pred)
{
    if (first == last) return last;
    ForwardIterator next = first;
    ++next;

    for (; next != last; ++first, ++next) {
        if (binary_pred(*first, *next)) return first;
    }
    return last;
}

template <class InputIterator, class ForwardIterator>
InputIterator
find_first_of(InputIterator first1, InputIterator last1, ForwardIterator first2, ForwardIterator last2)
{
    for (; first1 != last1; ++first1) {
        for (ForwardIterator it2 = first2; it2 != last2; ++it2) {
            if (*first1 == *it2) return first1;
        }
    }
    return last1;
}

template <class InputIterator, class ForwardIterator, class BinaryPredicate>
InputIterator
find_first_of(InputIterator   first1, InputIterator   last1, ForwardIterator first2,
              ForwardIterator last2,  BinaryPredicate comp)
{
    for (; first1 != last1; ++first1) {
        for (ForwardIterator it2 = first2; it2 != last2; ++it2) {
            if (comp(*first1, *it2)) return first1;
        }
    }
    return last1;
}

template <class InputIterator, class Predicate>
typename std::iterator_traits<InputIterator>::difference_type
count_if(InputIterator first, InputIterator last, Predicate pred)
{
    typename std::iterator_traits<InputIterator>::difference_type count = 0;
    for (; first != last; ++first) {
        if (pred(*first)) ++count;
    }
    return count;
}

template <class InputIterator, class Predicate, class Size>
void
count_if(InputIterator first, InputIterator last, Predicate pred, Size& n)
{
    for (; first != last; ++first) {
        if (pred(*first)) ++n;
    }
}

template <class InputIterator1, class InputIterator2>
std::pair<InputIterator1, InputIterator2>
mismatch(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2)
{
    for (; first1 != last1; ++first1, ++first2) {
        if (!(*first1 == *first2)) {
            return std::make_pair(first1, first2);
        }
    }
    return std::make_pair(last1, first2);
}

template <class InputIterator1, class InputIterator2, class BinaryPredicate>
std::pair<InputIterator1, InputIterator2>
mismatch(InputIterator1 first1, InputIterator1 last1,
         InputIterator2 first2, BinaryPredicate binary_pred)
{
    for (; first1 != last1; ++first1, ++first2) {
        if (!comp(*first1, *first2)) {
            return std::make_pair(first1, first2);
        }
    }
    return std::make_pair(last1, first2);
}

template <class InputIterator1, class InputIterator2>
bool
equal(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2)
{
    for (; first1 != last1; ++first1, ++first2) {
        if (!(first1 == *first2)) {
            return false;
        }
    }
    return true;
}

template <class InputIterator1, class InputIterator2, class BinaryPredicate>
bool
equal(InputIterator1 first1, InputIterator1 last1,
      InputIterator2 first2, BinaryPredicate binary_pred)
{
    for (; first1 != last1; ++first1, ++first2) {
        if (!binary_pred(*first1, *first2)) {
            return false;
        }
    }
    return true;
}

template <class ForwardIterator1, class ForwardIterator2>
ForwardIterator1
search(ForwardIterator1 first1, ForwardIterator1 last1,
       ForwardIterator2 first2, ForwardIterator2 last2)
{
    for (ForwardIterator1 it1 = first1; it1 != last1; ++it1) {
        ForwardIterator1  i = it1;
        for (ForwardIterator2 it2 = first2; ; ++it2) {
            if (it2 == last2) return it1;
            if (*i++ != *it2) break;
        }
    }
    return last1;
}

template <class ForwardIterator1, class ForwardIterator2, class BinaryPredicate>
ForwardIterator1
search(ForwardIterator1 first1, ForwardIterator1 last1,
       ForwardIterator2 first2, ForwardIterator2 last2,
       BinaryPredicate binary_pred)
{
    for (ForwardIterator1 it1 = first1; it1 != last1; ++it1) {
        ForwardIterator1 i = it1;
        for (ForwardIterator2 it2 = first2; ; ++it2) {
            if (it2 == last2) return it1;
            if (!binary_pred(*i++, *it2)) break;
        }
    }
    return last1;
}

template <class ForwardIterator, class Integer, class T>
ForwardIterator
search_n(ForwardIterator first, ForwardIterator last,
         Integer count, const T& value)
{
    for (ForwardIterator it = first; it != last; ++it) {
        ForwardIterator i = it;
        Integer j = 0;
        for (; j < count && i != last; ++j, ++i) {
            if (!(*i == value)) break;
        }
        if (j == count) return it;
    }
    return last;
}

template <class ForwardIterator, class Integer, class T, class BinaryPredicate>
ForwardIterator
search_n(ForwardIterator first, ForwardIterator last,
        Integer count, const T& value, BinaryPredicate binary_pred)
{
    for (ForwardIterator it = first; it != last; ++it) {
        ForwardIterator i = it;
        Integer j = 0;
        for (; j < count && i != last; ++j, ++i) {
            if (!binary_pred(*i, value)) break;
        }
        if (j == count) return it;
    }
    return last;
}

template <class ForwardIterator1, class ForwardIterator2>
ForwardIterator1
find_end(ForwardIterator1 first1, ForwardIterator1 last1,
         ForwardIterator2 first2, ForwardIterator2 last2)
{
    if (first2 == last2) return last1;

    ForwardIterator1 result = last1;

    for (ForwardIterator1 it1 = first1; it1 != last1; ++it1) {
        ForwardIterator1 i1 = it1;
        ForwardIterator2 i2 = first2;

        for (; i1 != last1 && i2 != last2; ++i1, ++i2) {
            if (!(*it1 == *i2)) break;
        }

        if (i2 == last2) result = it1;
    }
    return result;
}

template <class ForwardIterator1, class ForwardIterator2, class BinaryPredicate>
ForwardIterator1
find_end(ForwardIterator1 first1, ForwardIterator1 last1,
         ForwardIterator2 first2, ForwardIterator2 last2,
         BinaryPredicate pred)
{
    if (first2 == last2)
        return last1;

    ForwardIterator1 result = last1;

    for (ForwardIterator1 it = first1; it != last1; ++it) {
        ForwardIterator1 i1 = it;
        ForwardIterator2 i2 = first2;

        for ( ; i1 != last1 && i2 != last2; ++i1, ++i2) {
            if (!pred(*i1, *i2)) break;
        }

        if (i2 == last2) result = it;
    }
    return result;
}

template <class InputIterator, class OutputIterator, class UnaryFunction>
OutputIterator
transform(InputIterator first, InputIterator last,
          OutputIterator result, UnaryFunction op)
{
    for (InputIterator it = first; it != last; ++it) {
        *result++ = op(*it);
    }
    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator, class BinaryFunction>
OutputIterator
transform(InputIterator1 first1, InputIterator1 last1,
          InputIterator2 first2, OutputIterator result,
          BinaryFunction binary_op)
{
    while (first1 != last1) {
        *result++ = binary_op(*first1, *first2);
        ++first1;
        ++first2;
    }
    return result;
}

template <class ForwardIterator, class Predicate, class T>
void
replace_if(ForwardIterator first, ForwardIterator last, Predicate pred, const T& new_value)
{
    for (ForwardIterator i = first; i != last; ++i) {
        if (pred(*i)) {
            *i = new_value;
        }
    }
}

template <class InputIterator, class OutputIterator, class Predicate, class T>
OutputIterator
replace_copy_if(InputIterator first, InputIterator last,
                OutputIterator result, Predicate pred, const T& new_value)
{
    for (; first != last; ++first, ++result) {
        *result = *first;
        if (pred(*first)) {
            *result = new_value;
        }
    }
    return result;
}

template <class ForwardIterator, class Predicate>
ForwardIterator
remove_if(ForwardIterator first, ForwardIterator last, Predicate pred)
{
    ForwardIterator write_pos = first;

    for(; first != last; ++first) {
        if (!pred(first)) {
            *write_pos = *first;
            ++write_pos;
        }
    }
    return write_pos;
}

template <class InputIterator, class OutputIterator, class Predicate>
OutputIterator
remove_copy_if(InputIterator first, InputIterator last,
               OutputIterator result, Predicate pred)
{
    if (first == last) return last;
    for (; first != last; ++first) {
        if (!pred(*first)) {
            *result = *first;
            ++result;
        }
    }
    return result;
}

template <class ForwardIterator>
ForwardIterator
unique(ForwardIterator first, ForwardIterator last)
{
    if (first == last) return last;

    ForwardIterator result = first;
    for (ForwardIterator next = first; ++next != last; ) {
        if (!(*result == *next)) {
            ++result;
            *result = *next;
        }
    }
    return ++result;
}

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
unique(ForwardIterator first, ForwardIterator last, BinaryPredicate binary_pred)
{
    if (first == last) return last;

    ForwardIterator result = first;
    for (ForwardIterator next = first; ++next != last; ) {
        if (!binary_pred(*result, *next)) {
            ++result;
            *result = *next;
        }
    }
    return ++result;
}

template <class InputIterator, class OutputIterator>
OutputIterator
unique_copy(InputIterator first, InputIterator last, OutputIterator result)
{
    if (first == last) return last;
    *result = *first;
    InputIterator previous = first;
    ++first;
    ++result;

    for (; first != last; ++first) {
        if (!(*previous == *first)) {
            *result = *first;
            ++result;
        }
        previous = first;
    }
    return result;
}

template <class InputIterator, class OutputIterator, class BinaryPredicate>
OutputIterator
unique_copy(InputIterator first,   InputIterator last,
            OutputIterator result, BinaryPredicate binary_pred)
{
    if (first == last) return;
    *result = *first;
    InputIterator previous = first;
    ++first;
    ++result;

    for (; first != last; ++first) {
        if (!binary_pred(*previous, *first)) {
            *result = *first;
            ++result;
        }
        previous = first;
    }
    return result;
}

template <class RandomAccessIterator>
void
random_shuffle(RandomAccessIterator first, RandomAccessIterator last)
{
    typename std::iterator_traits<RandomAccessIterator>::difference_type size = std::distance(first, last);
    for (RandomAccessIterator it = first; it != last; ++it) {
        std::swap(*it, *(first + (std::rand() % size)));
    }
}

template <class RandomAccessIterator, class RandomNumberGenerator>
void
random_shuffle(RandomAccessIterator first, RandomAccessIterator last, RandomNumberGenerator& rand)
{
    typename std::iterator_traits<RandomAccessIterator>::difference_type size = std::distance(first, last);
    for (RandomAccessIterator it = first; it != last; ++it) {
        std::swap(*it, *(first + (rand() % size)));
    }
}

template <class InputIterator, class RandomAccessIterator>
RandomAccessIterator
random_sample(InputIterator first, InputIterator last,
              RandomAccessIterator ofirst, RandomAccessIterator olast)
{
    typedef typename std::iterator_traits<RandomAccessIterator>::difference_type diff_t;
    diff_t size2 = std::distance(ofirst, olast);
    if (size2 == 0) return ofirst;

    InputIterator it = first;
    RandomAccessIterator out = ofirst;

    while (it != last && size2 > 0) {
        diff_t remaining = std::distance(it, last);
        if ((std::rand() % remaining) < size2) {
            *out++ = *it;
            --size2;
        }
        ++it;
    }
    return out;
}

template <class InputIterator, class RandomAccessIterator, class RandomNumberGenerator>
RandomAccessIterator
random_sample(InputIterator first, InputIterator last,
              RandomAccessIterator ofirst, RandomAccessIterator olast,
              RandomNumberGenerator& rand)
{
    typedef typename std::iterator_traits<RandomAccessIterator>::difference_type diff_t;
    diff_t size2 = std::distance(ofirst, olast);
    if (size2 == 0) return ofirst;

    InputIterator it = first;
    RandomAccessIterator out = ofirst;

    while (it != last && size2 > 0) {
        diff_t remaining = std::distance(it, last);
        if ((rand() % remaining) < size2) {
            *out++ = *it;
            --size2;
        }
        ++it;
    }
    return out;
}

template <class ForwardIterator, class OutputIterator, class Distance>
OutputIterator
random_sample_n(ForwardIterator first, ForwardIterator last,
                OutputIterator out, Distance n)
{
    typedef typename std::iterator_traits<ForwardIterator>::difference_type diff_t;
    diff_t total = std::distance(first, last);
    Distance m = (n < total ? n : total);

    ForwardIterator it = first;
    OutputIterator out_it = out;

    while (it != last && m > 0) {
        diff_t remaining = std::distance(it, last);
        if ((std::rand() % remaining) < m) {
            *out_it++ = *it;
            --m;
        }
        ++it;
    }
    return out_it;
}

template <class ForwardIterator, class OutputIterator, class Distance, class RandomNumberGenerator>
OutputIterator
random_sample_n(ForwardIterator first, ForwardIterator last,
                OutputIterator out, Distance n,
                RandomNumberGenerator& rand)
{
    typedef typename std::iterator_traits<ForwardIterator>::difference_type diff_t;
    diff_t total = std::distance(first, last);
    Distance m = (n < total ? n : total);

    ForwardIterator it = first;
    OutputIterator out_it = out;

    while (it != last && m > 0) {
        diff_t remaining = std::distance(it, last);
        if ((rand() % remaining) < m) {
            *out_it++ = *it;
            --m;
        }
        ++it;
    }
    return out_it;
}

template <class ForwardIterator, class Predicate>
ForwardIterator
partition(ForwardIterator first, ForwardIterator last, Predicate pred)
{
    ForwardIterator left = first;
    ForwardIterator right = last;
    while (left != right) {
        if (pred(*left)) {
            ++left;
        }
        if (!pred(*left) && left != right) {
            --right;
            std::swap(*left, *right);
        }
    }
    return left;
}

template <class ForwardIterator, class Predicate>
ForwardIterator
stable_partition(ForwardIterator first, ForwardIterator last, Predicate pred)
{
    typedef typename std::iterator_traits<ForwardIterator>::value_type T;

    std::vector<T> true_part;
    std::vector<T> false_part;

    for (ForwardIterator it = first; it != last; ++it) {
        if (pred(*it)) {
            true_part.push_back(*it);
        } else {
            false_part.push_back(*it);
        }
    }

    ForwardIterator j = first;

    for (size_t i = 0; i < true_part.size(); ++i) {
        *j = true_part[i];
        ++j;
    }

    for (size_t i = 0; i < false_part.size(); ++i) {
        *j = false_part[i];
        ++j;
    }

    ForwardIterator boundary = first;
    for (size_t i = 0; i < true_part.size(); ++i) {
        ++boundary;
    }

    return boundary;
}

template <class RandomAccessIterator>
void
sort(RandomAccessIterator first, RandomAccessIterator last)
{
    if (last - first <= 1) return;
    const RandomAccessIterator pivot =
        MyAlgorithms::partition_cmp(first, last, std::less<typename std::iterator_traits<RandomAccessIterator>::value_type>());
    MyAlgorithms::sort(first, pivot);
    MyAlgorithms::sort(pivot + 1, last);
}

template <class RandomAccessIterator, class StrictWeakOrdering>
void
sort(RandomAccessIterator first, RandomAccessIterator last, StrictWeakOrdering comp)
{
    if (last - first <= 1) return;
    const RandomAccessIterator pivot = MyAlgorithms::partition_cmp(first, last, comp);
    MyAlgorithms::sort(first, pivot, comp);
    MyAlgorithms::sort(pivot + 1, last, comp);
}

template <class RandomAccessIterator, class Compare>
RandomAccessIterator
partition_cmp(RandomAccessIterator first, RandomAccessIterator last, Compare comp)
{
    if (first == last) return first;

    typedef typename std::iterator_traits<RandomAccessIterator>::value_type T;
    T pivot = *first;
    RandomAccessIterator left = first;

    for (RandomAccessIterator it = first + 1; it != last; ++it) {
        if (comp(*it, pivot)) {
            ++left;
            std::swap(*it, *left);
        }
    }
    std::swap(*first, *left);
    return left; /// middle iterator
}

template <class RandomAccessIterator>
void
stable_sort(RandomAccessIterator first, RandomAccessIterator last)
{
    if (last - first <= 1) return;
    const RandomAccessIterator pivot =
        MyAlgorithms::stable_partition_cmp(first, last, std::less<typename std::iterator_traits<RandomAccessIterator>::value_type>());
    MyAlgorithms::stable_sort(first, pivot);
    MyAlgorithms::stable_sort(pivot + 1, last);
}

template <class RandomAccessIterator, class StrictWeakOrdering>
void
stable_sort(RandomAccessIterator first, RandomAccessIterator last, StrictWeakOrdering comp)
{
    if (last - first <= 1) return;
    const RandomAccessIterator pivot = MyAlgorithms::stable_partition_cmp(first, last, comp);
    MyAlgorithms::stable_sort(first, pivot, comp);
    MyAlgorithms::stable_sort(pivot + 1, last, comp);
}

template <class RandomAccessIterator, class Compare>
RandomAccessIterator
stable_partition_cmp(RandomAccessIterator first, RandomAccessIterator last, Compare comp)
{
    typedef typename std::iterator_traits<RandomAccessIterator>::value_type ValueType;
    RandomAccessIterator boundary = first;
    ValueType pivot_value = *first;
    std::vector<ValueType> false_elements;

    for (RandomAccessIterator current = first; current != last; ++current) {
        if (comp(*current, pivot_value)) {
            std::swap(*current, *boundary);
            ++boundary;
            continue;
        }
        false_elements.push_back(*current);
    }

    size_t index = 0;
    for (RandomAccessIterator current = boundary; current != last; ++current) {
        *current = false_elements[index++];
    }

    return boundary;
}

template <class RandomAccessIterator>
void
partial_sort(RandomAccessIterator first, RandomAccessIterator middle, RandomAccessIterator last)
{
    if (first == middle || first == last) return;
    std::nth_element(first, middle, last);
    MyAlgorithms::sort(first, middle);
}

template <class RandomAccessIterator, class StrictWeakOrdering>
void
partial_sort(RandomAccessIterator first, RandomAccessIterator middle,
             RandomAccessIterator last,  StrictWeakOrdering comp)
{
    if (first == middle || first == last) return;
    std::nth_element(first, middle, last, comp);
    MyAlgorithms::sort(first, middle, comp);
}

template <class ForwardIterator, class LessThanComparable>
ForwardIterator
lower_bound(ForwardIterator first, ForwardIterator last, const LessThanComparable& value)
{
    for (; first != last; ++first) {
        if (*first >= value) {
            return first;
        }
    }
    return last;
}

template <class ForwardIterator, class T, class Compare>
ForwardIterator
lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare comp)
{
    for (; first != last; ++first) {
        if (!comp(*first, value)) {
            return first;
        }
    }
    return last;
}

template <class ForwardIterator, class LessThanComparable>
ForwardIterator
upper_bound(ForwardIterator first, ForwardIterator last, const LessThanComparable& value)
{
    for (; first != last; ++first) {
        if (*first > value) {
            return first;
        }
    }
    return last;
}

template <class ForwardIterator, class T, class Compare>
ForwardIterator
upper_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare comp)
{
    for (; first != last; ++first) {
        if (comp(value, *first)) {
            return first;
        }
    }
    return last;
}

template <class ForwardIterator, class LessThanComparable>
std::pair<ForwardIterator, ForwardIterator>
equal_range(ForwardIterator first, ForwardIterator last, const LessThanComparable& value)
{
    return std::make_pair(MyAlgorithms::lower_bound(first, last, value),
                          MyAlgorithms::upper_bound(first, last, value));
}

template <class ForwardIterator, class T, class Compare>
std::pair<ForwardIterator, ForwardIterator>
equal_range(ForwardIterator first, ForwardIterator last, const T& value, Compare comp)
{
    return std::make_pair(MyAlgorithms::lower_bound(first, last, value, comp),
                          MyAlgorithms::upper_bound(first, last, value, comp));
}

template <class ForwardIterator, class T>
bool
binary_search(ForwardIterator first, ForwardIterator last, const T& value)
{
    while (first != last) {
        ForwardIterator mid = first;
        std::advance(mid, std::distance(first, last) / 2);

        if (*mid < value) {
            first = ++mid;
        } else if (value < *mid) {
            last = mid;
        } else {
            return true;
        }
    }
    return false;
}

template <class ForwardIterator, class T, class Compare>
bool
binary_search(ForwardIterator first, ForwardIterator last, const T& value, Compare comp)
{
    while (first != last) {
        ForwardIterator mid = first;
        std::advance(mid, std::distance(first, last) / 2);

        if (comp(*mid, value)) {
            first = ++mid;
        } else if (comp(value, *mid)) {
            last = mid;
        } else {
            return true;
        }
    }
    return false;
}

template <class InputIterator1, class InputIterator2, class OutputIterator>
OutputIterator
merge(InputIterator1 first1, InputIterator1 last1,
      InputIterator2 first2, InputIterator2 last2,
      OutputIterator result)
{
    while (first1 != last1 && first2 != last2) {
        if (*first2 < *first1) {
            *result = *first2;
            ++first2;
        } else {
            *result = *first1;
            ++first1;
        }
        ++result;
    }

    while (first1 != last1) {
        *result = *first1;
        ++first1;
        ++result;
    }
    while (first2 != last2) {
        *result = *first2;
        ++first2;
        ++result;
    }

    return result;
}

template <class InputIterator1, class InputIterator2, class OutputIterator, class Compare>
OutputIterator
merge(InputIterator1 first1, InputIterator1 last1,
      InputIterator2 first2, InputIterator2 last2,
      OutputIterator result, Compare comp)
{
    while (first1 != last1 && first2 != last2) {
        if (comp(*first2, *first1)) {
            *result = *first2;
            ++first2;
        } else {
            *result = *first1;
            ++first1;
        }
        ++result;
    }

    while (first1 != last1) {
        *result = *first1;
        ++first1;
        ++result;
    }
    while (first2 != last2) {
        *result = *first2;
        ++first2;
        ++result;
    }

    return result;
}

template <class T>
const T&
min(const T& a, const T& b)
{
    return (b < a) ? b : a;
}

template <class T, class BinaryPredicate>
const T&
min(const T& a, const T& b, BinaryPredicate comp)
{
    return comp(b, a) ? b : a;
}

const char* min(const char* a, const char* b)
{
    return (std::strcmp(b, a) < 0) ? b : a;
}

template <class BinaryPredicate>
const char* min(const char* a, const char* b, BinaryPredicate comp)
{
    return comp(b, a) ? b : a;
}

template <class T>
const T&
max(const T& a, const T& b)
{
    return (a < b) ? b : a;
}

template <class T, class BinaryPredicate>
const T&
max(const T& a, const T& b, BinaryPredicate comp)
{
    return comp(a, b) ? b : a;
}

const char* max(const char* a, const char* b)
{
    return (std::strcmp(a, b) < 0) ? b : a;
}

template <class BinaryPredicate>
const char* max(const char* a, const char* b, BinaryPredicate comp)
{
    return comp(a, b) ? b : a;
}

template <class ForwardIterator>
ForwardIterator
min_element(ForwardIterator first, ForwardIterator last)
{
    if (first == last) return last;
    ForwardIterator minElement = first;
    ++first;

    for (; first != last; ++first) {
        if (*first < *minElement) {
            minElement = first;
        }
    }
    return minElement;
}

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
min_element(ForwardIterator first, ForwardIterator last, BinaryPredicate comp)
{
    if (first == last) return last;
    ForwardIterator minElement = first;
    ++first;

    for (; first != last; ++first) {
        if (comp(*first, *minElement)) {
            minElement = first;
        }
    }
    return minElement;
}

template <class ForwardIterator>
ForwardIterator
max_element(ForwardIterator first, ForwardIterator last)
{
    if (first == last) return last;
    ForwardIterator maxElement = first;
    ++first;

    for (; first != last; ++first) {
        if (*first > *maxElement) {
            maxElement = first;
        }
    }
    return maxElement;
}

template <class ForwardIterator, class BinaryPredicate>
ForwardIterator
max_element(ForwardIterator first, ForwardIterator last, BinaryPredicate comp)
{
    if (first == last) return last;
    ForwardIterator maxElement = first;
    ++first;

    for (; first != last; ++first) {
        if (comp(*first, *maxElement)) {
            maxElement = first;
        }
    }
    return maxElement;
}

template <class InputIterator1, class InputIterator2>
bool
lexicographical_compare(InputIterator1 first1, InputIterator1 last1,
                        InputIterator2 first2, InputIterator2 last2)
{
    for (; first1 != last1 && first2 != last2; ++first1, ++first2) {
        if (*first1 < *first2) return true;
        if (*first2 < *first1) return false;
    }

    return (first1 == last1) && (first2 != last2);
}

template <class InputIterator1, class InputIterator2, class BinaryPredicate>
bool
lexicographical_compare(InputIterator1 first1, InputIterator1 last1,
                        InputIterator2 first2, InputIterator2 last2,
                        BinaryPredicate comp)
{
    for (; first1 != last1 && first2 != last2; ++first1, ++first2) {
    if (comp(*first1, *first2)) return true;
    if (comp(*first2, *first1)) return false;
    }

    return (first1 == last1) && (first2 != last2);
}

template <class InputIterator, class T>
T
accumulate(InputIterator first, InputIterator last, T init)
{
    while (first != last) {
        init += *first;
        ++first;
    }
    return init;
}

template <class InputIterator, class T, class BinaryFunction>
T
accumulate(InputIterator first, InputIterator last, T init, BinaryFunction binary_op)
{
    while (first != last) {
        init = binary_op(init, *first);
        ++first;
    }
    return init;
}

template <class InputIterator1, class InputIterator2, class T>
T
inner_product(InputIterator1 first1, InputIterator1 last1, InputIterator2 first2, T init)
{
    while (first1 != last1) {
        init += (*first1) * (*first2);
        ++first1;
        ++first2;
    }
    return init;
}

template <class InputIterator1, class InputIterator2, class T, class BinaryFunction1, class BinaryFunction2>
T
inner_product(InputIterator1 first1, InputIterator1 last1,
              InputIterator2 first2, T init, BinaryFunction1 binary_op1,
              BinaryFunction2 binary_op2)
{
    while (first1 != last1) {
        init = binary_op1(init, binary_op2(*first1, *first2));
        ++first1;
        ++first2;
    }
    return init;
}

template <typename ForwardIterator>
bool
is_sorted(ForwardIterator first, ForwardIterator last)
{
    if (first == last) return true;

    ForwardIterator next = first;
    ++next;

    while (next != last) {
        if (*next < *first) return false;
        ++first;
        ++next;
    }
    return true;
}

template <typename ForwardIterator, typename Compare>
bool
is_sorted(ForwardIterator first, ForwardIterator last, Compare comp)
{
    if (first == last) return true;

    ForwardIterator next = first;
    ++next;

    while (next != last) {
        if (comp(*next, *first)) return false;
        ++first;
        ++next;
    }
    return true;
}

template <class BidirectionalIterator>
void
inplace_merge(BidirectionalIterator first,
              BidirectionalIterator middle,
              BidirectionalIterator last)
{
    while (first != middle && middle != last) {
        if (*first < *middle) {
            ++first;
            continue;
        }

        typename std::iterator_traits<BidirectionalIterator>::value_type current = *middle;

        BidirectionalIterator shiftIt = middle;
        while (shiftIt != first) {
            BidirectionalIterator prevIt = shiftIt;
            *shiftIt = *(--prevIt);
            --shiftIt;
        }

        *first = current;

        ++first;
        ++middle;
    }
}

template <class BidirectionalIterator, class Compare>
void
inplace_merge(BidirectionalIterator first, BidirectionalIterator middle,
              BidirectionalIterator last,  Compare comp)
{
    while (first != middle && middle != last) {
        if (comp(*first, *middle)) {
            ++first;
            continue;
        }

        typename std::iterator_traits<BidirectionalIterator>::value_type current = *middle;

        BidirectionalIterator shiftIt = middle;
        while (shiftIt != first) {
            BidirectionalIterator prevIt = shiftIt;
            *shiftIt = *(--prevIt);
            --shiftIt;
        }

        *first = current;

        ++first;
        ++middle;
    }
}

template <class BidirectionalIterator>
bool
next_permutation(BidirectionalIterator first, BidirectionalIterator last)
{
    if (first == last) return false;

    BidirectionalIterator i = last;
    --i;
    if (first == i) return false;

    while (true) {
        BidirectionalIterator ii = i;
        --i;

        if (*i < *ii) {
            BidirectionalIterator j = last;
            while (!(*i < *--j)) {}
            std::swap(*i, *j);
            std::reverse(ii, last);
            return true;
        }

        if (i == first) {
            std::reverse(first, last);
            return false;
        }
    }
}

template <class BidirectionalIterator, class Compare>
bool
next_permutation(BidirectionalIterator first, BidirectionalIterator last, Compare comp)
{
    if (first == last) return false;

    BidirectionalIterator i = last;
    --i;
    if (first == i) return false;

    while (true) {
        BidirectionalIterator ii = i;
        --i;

        if (comp(*i, *ii)) {
            BidirectionalIterator j = last;
            while (!comp(*i, *--j)) {}
            std::swap(*i, *j);
            std::reverse(ii, last);
            return true;
        }

        if (i == first) {
            std::reverse(first, last);
            return false;
        }
    }
}

template <class BidirectionalIterator>
bool
prev_permutation(BidirectionalIterator first, BidirectionalIterator last)
{
    if (first == last) return false;

    BidirectionalIterator i = last;
    --i;
    if (i == first) return false;

    while (true) {
        BidirectionalIterator j = i;
        --i;

        if (*i > *j) {
            BidirectionalIterator k = last;
            while (!(*--k < *i)) {}

            std::iter_swap(i, k);
            std::reverse(j, last);
            return true;
        }

        if (i == first) {
            std::reverse(first, last);
            return false;
        }
    }
}

template <class BidirectionalIterator, class StrictWeakOrdering>
bool
prev_permutation(BidirectionalIterator first, BidirectionalIterator last, StrictWeakOrdering comp)
{
    if (first == last) return false;

    BidirectionalIterator i = last;
    --i;
    if (i == first) return false;

    while (true) {
        BidirectionalIterator j = i;
        --i;

        if (comp(*j, *i)) {
            BidirectionalIterator k = last;
            while (!comp(*--k, *i)) {}

            std::iter_swap(i, k);
            std::reverse(j, last);
            return true;
        }

        if (i == first) {
            std::reverse(first, last);
            return false;
        }
    }
}

template <class InputIterator, class OutputIterator>
OutputIterator
partial_sum(InputIterator first, InputIterator last, OutputIterator result)
{
    if (first == last)
        return result;

    typename std::iterator_traits<InputIterator>::value_type sum = *first;
    *result = sum;

    ++first;
    ++result;

    while (first != last) {
        sum = sum + *first;
        *result = sum;
        ++first;
        ++result;
    }

    return result;
}

template <class InputIterator, class OutputIterator, class BinaryOperation>
OutputIterator
partial_sum(InputIterator first, InputIterator last,
            OutputIterator result, BinaryOperation op)
{
    if (first == last)
        return result;

    typename std::iterator_traits<InputIterator>::value_type sum = *first;
    *result = sum;

    ++first;
    ++result;

    while (first != last) {
        sum = op(sum, *first);
        *result = sum;
        ++first;
        ++result;
    }

    return result;
}

template <class InputIterator, class OutputIterator>
OutputIterator
adjacent_difference(InputIterator first, InputIterator last, OutputIterator result)
{
    if (first == last) return result;

    typename std::iterator_traits<InputIterator>::value_type prev = *first;
    *result = prev;

    while (++first != last) {
        typename std::iterator_traits<InputIterator>::value_type cur = *first;
        *++result = cur - prev;
        prev = cur;
    }
    return result;
}

template <class InputIterator, class OutputIterator, class BinaryFunction>
OutputIterator
adjacent_difference(InputIterator first, InputIterator last,
                    OutputIterator result, BinaryFunction binary_op)
{
    if (first == last) return result;

    typename std::iterator_traits<InputIterator>::value_type prev = *first;
    *result = prev;

    while (++first != last) {
        typename std::iterator_traits<InputIterator>::value_type cur = *first;
        *++result = binary_op(cur, prev);
        prev = cur;
    }
    return result;
}

template <class T, class Integer>
inline T
power(T x, Integer n)
{
    T result = T(1);

    while (n > 0) {
        if (n % 2 == 1) {
            result *= x;
        }
        x *= x;
        n /= 2;
    }
    return result;
}

template <class T, class Integer, class MonoidOperation>
T
power(T x, Integer n, MonoidOperation op)
{
    if (n == 0) return T(1);
    T result = x;
    --n;

    while (n > 0) {
        if (1 == n % 2) {
            result = op(result, x);
        }
        x = op(x, x);
        n /= 2;
    }
    return result;
}

template <class InputIterator, class RandomAccessIterator>
RandomAccessIterator
partial_sort_copy(InputIterator first, InputIterator last,
                  RandomAccessIterator result_first,
                  RandomAccessIterator result_last)
{
    typedef typename std::iterator_traits<InputIterator>::value_type  value_type;
    typedef typename std::vector<value_type> buffer_type;
    buffer_type temp(first, last);
    typename buffer_type::iterator middle = temp.begin() +
        std::min(static_cast<typename buffer_type::difference_type>(result_last - result_first),
                 static_cast<typename buffer_type::difference_type>(temp.size()));

    if (temp.begin() == temp.end() || middle == temp.begin()) return result_first;
    std::partial_sort(temp.begin(), middle, temp.end());
    return std::copy(temp.begin(), middle, result_first);
}

template <class InputIterator, class RandomAccessIterator, class Compare>
RandomAccessIterator
partial_sort_copy(InputIterator first, InputIterator last,
                  RandomAccessIterator result_first,
                  RandomAccessIterator result_last, Compare comp)
{
    typedef typename std::iterator_traits<InputIterator>::value_type  value_type;
    typedef typename std::vector<value_type> buffer_type;
    buffer_type temp(first, last);
    typename buffer_type::iterator middle = temp.begin() +
        std::min(static_cast<typename buffer_type::difference_type>(result_last - result_first),
                 static_cast<typename buffer_type::difference_type>(temp.size()));

    if (temp.begin() == temp.end() || middle == temp.begin()) return result_first;
    std::partial_sort(temp.begin(), middle, temp.end(), comp);
    return std::copy(temp.begin(), middle, result_first);
}

template <class RandomAccessIterator>
RandomAccessIterator
partition1(RandomAccessIterator first, RandomAccessIterator last, RandomAccessIterator pivot)
{
    typedef typename std::iterator_traits<RandomAccessIterator>::value_type value_type;

    value_type pivot_value = *pivot;
    std::iter_swap(pivot, last - 1);

    RandomAccessIterator store = first;

    for (RandomAccessIterator it = first; it != last - 1; ++it) {
        if (*it < pivot_value) {
            std::iter_swap(it, store);
            ++store;
        }
    }
    std::iter_swap(store, last - 1);
    return store;
}

template <class RandomAccessIterator>
void
nth_element(RandomAccessIterator first, RandomAccessIterator nth, RandomAccessIterator last)
{
    if (first == last || nth == last) return;

    while (last - first > 1) {
        RandomAccessIterator pivot = first + (last - first) / 2;
        RandomAccessIterator pos = partition1(first, last, pivot);

        if (pos == nth) {
            return;
        } else if (nth < pos) {
            last = pos;
        } else {
            first = pos + 1;
        }
    }
}

template <class RandomAccessIterator, class StrictWeakOrdering>
RandomAccessIterator
partition2(RandomAccessIterator first, RandomAccessIterator last,
          RandomAccessIterator pivot, StrictWeakOrdering comp)
{
    typedef typename std::iterator_traits<RandomAccessIterator>::value_type value_type;

    value_type pivot_value = *pivot;
    std::iter_swap(pivot, last - 1);

    RandomAccessIterator store = first;

    for (RandomAccessIterator it = first; it != last - 1; ++it) {
        if (comp(*it, pivot_value)) {
            std::iter_swap(it, store);
            ++store;
        }
    }
    std::iter_swap(store, last - 1);
    return store;
}

template <class RandomAccessIterator, class StrictWeakOrdering>
void
nth_element(RandomAccessIterator first, RandomAccessIterator nth,
            RandomAccessIterator last,  StrictWeakOrdering comp)
{
    if (first == last || nth == last) return;

    while (last - first > 1) {
        RandomAccessIterator pivot = first + (last - first) / 2;
        RandomAccessIterator pos = partition2(first, last, pivot, comp);

        if (pos == nth) {
            return;
        } else if (nth < pos) {
            last = pos;
        } else {
            first = pos + 1;
        }
    }
}

}

#endif /// __ALGORITHMS_CPP__

