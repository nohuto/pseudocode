/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_83ff678c2061d8e8b97e98258ce50d41___lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b___ @ 0x180233B14
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAVJumpListItem@StartScreen@UI@Windows@@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIJumpListItem@StartScreen@UI@5@PEAI@Z @ 0x1802355F0 (-GetMany@-$SimpleVectorIterator@PEAVJumpListItem@StartScreen@UI@Windows@@V-$Vector@PEAVJumpListI.c)
 * Callees:
 *     _lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_::operator() @ 0x1801B26AC (_lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_--operator().c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_20fe710989b421f1e91e2d307dab00a0___lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b___ @ 0x1801D2688 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_20fe710989b421f1e91e2d307dab00a0___lambda_3e.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_83ff678c2061d8e8b97e98258ce50d41___lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b___(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD **a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD **v10; // r8
  int updated; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v13[0] = &v14;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v9 = a3[3];
    v10 = (_QWORD **)a3[4];
    v14 = v8;
    v13[3] = v9;
    updated = XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_20fe710989b421f1e91e2d307dab00a0___lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b___(
                (volatile signed __int32 *)(v8 + 72),
                (__int64)v13,
                v10);
    v4 = updated;
    if ( a1[1] != *(_DWORD *)(a2 + 120) )
    {
      *a1 = -2147483636;
      if ( updated < 0 )
      {
        RoTransformError((unsigned int)updated, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_::operator()(a4);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
