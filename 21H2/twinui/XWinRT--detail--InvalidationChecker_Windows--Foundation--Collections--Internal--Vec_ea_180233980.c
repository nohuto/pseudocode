/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_84355e6c82861fb934c836b99b30c3bc___lambda_d5c08e28ca779efe85e62953fb3891ab___ @ 0x180233980
 * Callers:
 *     ?IndexOf@?$SimpleVectorView@PEAUIStorageItem@Storage@Windows@@V?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAUIStorageItem@Storage@5@PEAIPEAE@Z @ 0x180235D40 (-IndexOf@-$SimpleVectorView@PEAUIStorageItem@Storage@Windows@@V-$Vector@PEAUIStorageItem@Storage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_84355e6c82861fb934c836b99b30c3bc___lambda_d5c08e28ca779efe85e62953fb3891ab___(
        unsigned int *a1,
        __int64 a2,
        _QWORD **a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a3)[9] + 72LL))(
           (*a3)[9],
           *a3[1],
           *a3[2],
           *a3[3]);
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 120) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***(_DWORD ***)a4 = 0;
        ***(_BYTE ***)(a4 + 8) = 0;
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
