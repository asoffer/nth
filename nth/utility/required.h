#ifndef NTH_UTILITY_REQUIRED_H
#define NTH_UTILITY_REQUIRED_H

namespace nth {
namespace internal_required {

struct Impl {
  template <typename T>
  operator T() const {
    static_assert(sizeof(T) == 0, "This field is required.");
  }
};

}  // namespace internal_required

inline constexpr internal_required::Impl required;

}  // namespace nth

#endif  // NTH_UTILITY_REQUIRED_H
