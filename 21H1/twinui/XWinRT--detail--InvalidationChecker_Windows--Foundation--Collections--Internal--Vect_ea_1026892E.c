/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_9cf60ae68190c3abc702fe081e96e911___lambda_f18ae7d665b7d66c50fdd6d2888150f7___ @ 0x1026892E
 * Callers:
 *     ?GetAt@?$SimpleVectorView@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x1026DB80 (-GetAt@-$SimpleVectorView@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUH.c)
 * Callees:
 *     _lambda_e48d589db8ad6d611a6067a124228a59_::operator() @ 0x10153A0C (_lambda_e48d589db8ad6d611a6067a124228a59_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_9cf60ae68190c3abc702fe081e96e911___lambda_f18ae7d665b7d66c50fdd6d2888150f7___(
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
    v6 = lambda_e48d589db8ad6d611a6067a124228a59_::operator()(a3);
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
