/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_aabdb2ce105b64bb40cbe81a5144c569___lambda_9db7e35eea5d6b62c6df2de9db7cfd4f___ @ 0x1032DCFC
 * Callers:
 *     ?GetAt@?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x10330C40 (-GetAt@-$SimpleVectorView@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPr_ea_10330C40.c)
 * Callees:
 *     _lambda_891684b3844f13cbb03bb5a6d69a2793_::operator() @ 0x10200DA2 (_lambda_891684b3844f13cbb03bb5a6d69a2793_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_aabdb2ce105b64bb40cbe81a5144c569___lambda_9db7e35eea5d6b62c6df2de9db7cfd4f___(
        int *this,
        int a2,
        _DWORD **a3,
        HSTRING ***a4)
{
  int v5; // esi
  int v6; // eax
  HSTRING *v7; // esi

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_891684b3844f13cbb03bb5a6d69a2793_::operator()(a3);
    v5 = v6;
    if ( this[1] != *(_DWORD *)(a2 + 48) )
    {
      *this = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError(v6, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        v7 = **a4;
        WindowsDeleteString(*v7);
        *v7 = 0;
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
