/*
 * XREFs of _lambda_a19a45ab83e940798cf6d23937294932_::operator() @ 0x69C57902
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_a19a45ab83e940798cf6d23937294932___lambda_e499bc97a20c5092a3c239ade13c1980___ @ 0x69C56961 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69C56961.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e499bc97a20c5092a3c239ade13c1980___ @ 0x69C566B1 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e4.c)
 *     _lambda_7ddee87f2d1e3addc973146cbe2f6435_::operator() @ 0x69C57864 (_lambda_7ddee87f2d1e3addc973146cbe2f6435_--operator().c)
 */

int __thiscall lambda_a19a45ab83e940798cf6d23937294932_::operator()(void *this)
{
  _DWORD *v1; // edx
  _DWORD *v2; // eax
  int v3; // esi
  bool v4; // zf
  _DWORD *v5; // eax
  volatile signed __int32 *v6; // ecx
  _DWORD *v8[4]; // [esp+4h] [ebp-18h] BYREF
  _DWORD *v9; // [esp+14h] [ebp-8h] BYREF

  v1 = *(_DWORD **)this;
  v8[0] = &v9;
  v8[1] = *((_DWORD **)this + 1);
  v2 = (_DWORD *)*((_DWORD *)this + 2);
  v3 = *((_DWORD *)this + 4);
  v9 = v1;
  v4 = *((_BYTE *)v1 + 36) == 0;
  v8[2] = v2;
  v5 = (_DWORD *)*((_DWORD *)this + 3);
  v6 = v1 + 5;
  v8[3] = v5;
  if ( v4 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e499bc97a20c5092a3c239ade13c1980___(
             v6,
             v3);
  else
    return lambda_7ddee87f2d1e3addc973146cbe2f6435_::operator()(v8, *v6, v1 + 5);
}
