/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_19d65231e5886eaed8c270f6a1932eb0___lambda_28abb318e6a653b1eb62e184192f2ae7___ @ 0x101534CC
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PAUIStorageItem@Storage@Windows@@V?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x103FB170 (-MoveNext@-$SimpleVectorIterator@PAUIStorageItem@Storage@Windows@@V-$Vector@PAUIStorageItem@Stor.c)
 * Callees:
 *     _lambda_19d65231e5886eaed8c270f6a1932eb0_::operator() @ 0x10153837 (_lambda_19d65231e5886eaed8c270f6a1932eb0_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_19d65231e5886eaed8c270f6a1932eb0___lambda_28abb318e6a653b1eb62e184192f2ae7___(
        int *this,
        int a2,
        int a3,
        _BYTE ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_19d65231e5886eaed8c270f6a1932eb0_::operator()(a3);
    v5 = v6;
    if ( this[1] != *(_DWORD *)(a2 + 64) )
    {
      *this = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError(v6, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        ***a4 = 0;
      }
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v5, 0);
  }
  return v5;
}
