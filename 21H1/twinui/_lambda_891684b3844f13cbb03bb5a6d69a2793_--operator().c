/*
 * XREFs of _lambda_891684b3844f13cbb03bb5a6d69a2793_::operator() @ 0x10200DA2
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_891684b3844f13cbb03bb5a6d69a2793___lambda_b86c61795f3cdf5c1554b102e6a489d6___ @ 0x101FFF52 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_101FFF52.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_aabdb2ce105b64bb40cbe81a5144c569___lambda_9db7e35eea5d6b62c6df2de9db7cfd4f___ @ 0x1032DCFC (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_1032DCFC.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_891684b3844f13cbb03bb5a6d69a2793_::operator()(_DWORD **this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)(*this)[5] + 24))(
           *(_DWORD *)(*(_DWORD *)(*this)[5] + 24),
           (*this)[5],
           *this[1],
           *this[2]);
}
