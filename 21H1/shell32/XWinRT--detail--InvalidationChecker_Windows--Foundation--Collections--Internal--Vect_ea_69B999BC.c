/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_c7700df3240e3225ff54a29951553be1___lambda_6fad3030fea2d11930cc6720a50829fd___ @ 0x69B999BC
 * Callers:
 *     ?IndexOf@?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x69B9B4A0 (-IndexOf@-$SimpleVectorView@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PA.c)
 * Callees:
 *     _lambda_c7700df3240e3225ff54a29951553be1_::operator() @ 0x69B9A247 (_lambda_c7700df3240e3225ff54a29951553be1_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_c7700df3240e3225ff54a29951553be1___lambda_6fad3030fea2d11930cc6720a50829fd___(
        int *this,
        int a2,
        int a3,
        int a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_c7700df3240e3225ff54a29951553be1_::operator()(a3);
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
        ***(_DWORD ***)a4 = 0;
        ***(_BYTE ***)(a4 + 4) = 0;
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
