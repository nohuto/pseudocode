/*
 * XREFs of _lambda_27716b4b829b0c3e0f05673b6930208b_::operator() @ 0x1026C6FD
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_27716b4b829b0c3e0f05673b6930208b___lambda_b0a58897c201b0fc75c55af114dee3cf___ @ 0x10268B4B (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268B4B.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0a58897c201b0fc75c55af114dee3cf___ @ 0x102686BA (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0.c)
 */

int __thiscall lambda_27716b4b829b0c3e0f05673b6930208b_::operator()(_DWORD *this)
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
  return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0a58897c201b0fc75c55af114dee3cf___(
           v1 + 9,
           v5,
           v4);
}
