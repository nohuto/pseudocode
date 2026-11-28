/*
 * XREFs of _lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_::operator() @ 0x10201063
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff___lambda_8c9796dc6fe9e37c4ec82303e764df2f___ @ 0x10200164 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10200164.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_6c6906c37eea61bf2a6a2da028b858f6___lambda_8c9796dc6fe9e37c4ec82303e764df2f___ @ 0x101FFEB5 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_6c6906c37eea61bf2a6a2da028b858f6___lambda_8c.c)
 *     _lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator() @ 0x10201019 (_lambda_6c6906c37eea61bf2a6a2da028b858f6_--operator().c)
 */

int __thiscall lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_::operator()(void *this)
{
  _DWORD *v1; // edx
  _DWORD *v2; // eax
  bool v3; // zf
  unsigned int ***v4; // eax
  volatile signed __int32 *v5; // ecx
  _DWORD *v7[4]; // [esp+0h] [ebp-14h] BYREF
  _DWORD *v8; // [esp+10h] [ebp-4h] BYREF

  v1 = *(_DWORD **)this;
  v7[0] = &v8;
  v7[1] = *((_DWORD **)this + 1);
  v7[2] = *((_DWORD **)this + 2);
  v2 = (_DWORD *)*((_DWORD *)this + 3);
  v8 = v1;
  v3 = *((_BYTE *)v1 + 36) == 0;
  v7[3] = v2;
  v4 = (unsigned int ***)*((_DWORD *)this + 4);
  v5 = v1 + 5;
  if ( v3 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_6c6906c37eea61bf2a6a2da028b858f6___lambda_8c9796dc6fe9e37c4ec82303e764df2f___(
             v5,
             v4);
  else
    return lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator()(v7, *v5, v1 + 5);
}
