/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_7d0bc2dd0dc2188d139e5422f6e62f55___lambda_1a9d2a100e475be136d2094c3d8d0056___ @ 0x69B99885
 * Callers:
 *     ?get_HasCurrent@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x69B9DCE0 (-get_HasCurrent@-$SimpleVectorIterator@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityP.c)
 * Callees:
 *     <none>
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_7d0bc2dd0dc2188d139e5422f6e62f55___lambda_1a9d2a100e475be136d2094c3d8d0056___(
        int *this,
        int a2,
        int a3,
        _BYTE ***a4)
{
  int v4; // ebx

  v4 = *this;
  if ( *this >= 0 )
  {
    v4 = 0;
    ***(_BYTE ***)a3 = *(_DWORD *)(*(_DWORD *)(a3 + 4) + 36) < *(_DWORD *)(*(_DWORD *)(a3 + 4) + 40);
    if ( this[1] != *(_DWORD *)(a2 + 64) )
    {
      *this = -2147483636;
      RoOriginateError(-2147483636, 0);
      ***a4 = 0;
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0);
  }
  return v4;
}
