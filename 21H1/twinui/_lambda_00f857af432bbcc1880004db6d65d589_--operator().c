/*
 * XREFs of _lambda_00f857af432bbcc1880004db6d65d589_::operator() @ 0x1026C7FE
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_00f857af432bbcc1880004db6d65d589___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x10268EF6 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268EF6.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x1026866E (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_70.c)
 */

int __thiscall lambda_00f857af432bbcc1880004db6d65d589_::operator()(_DWORD *this)
{
  _DWORD *v1; // edx
  _DWORD *v2; // eax
  int v4; // [esp-4h] [ebp-18h]
  _DWORD *v5[4]; // [esp+0h] [ebp-14h] BYREF
  _DWORD *v6; // [esp+10h] [ebp-4h] BYREF

  v1 = (_DWORD *)*this;
  v4 = this[4];
  v5[0] = &v6;
  v5[1] = *((_DWORD **)this + 1);
  v5[2] = *((_DWORD **)this + 2);
  v2 = (_DWORD *)this[3];
  v6 = v1;
  v5[3] = v2;
  return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_705e2829ff0f2095367d181ac53b8100___(
           v1 + 9,
           v5,
           v4);
}
