/*
 * XREFs of _lambda_a888dd806177eec1de5000b5345c2842_::operator() @ 0x1026C7B3
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_a888dd806177eec1de5000b5345c2842___lambda_83a395f91bfc2826ee17e9eada7d7b0f___ @ 0x10268DAA (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268DAA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_a888dd806177eec1de5000b5345c2842_::operator()(double **this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)*this + 9) + 36))(
           *(_DWORD *)(**((_DWORD **)*this + 9) + 36),
           *((_DWORD *)*this + 9),
           COERCE_UNSIGNED_INT64(*this[1]),
           HIDWORD(COERCE_UNSIGNED_INT64(*this[1])),
           *(_DWORD *)this[2],
           *(_DWORD *)this[3]);
}
