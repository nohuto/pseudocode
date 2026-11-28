/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_76b5c9425273845ce3235938a517e866___lambda_db2e5d901a72eb71c853adb23c2622d5___ @ 0x69B99825
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@PAI@Z @ 0x69B9AF70 (-GetMany@-$SimpleVectorIterator@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     _lambda_76b5c9425273845ce3235938a517e866_::operator() @ 0x69B9A19A (_lambda_76b5c9425273845ce3235938a517e866_--operator().c)
 *     _lambda_f17780a2dba83e29dca138f2888961eb_::operator() @ 0x69B9A2C3 (_lambda_f17780a2dba83e29dca138f2888961eb_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_76b5c9425273845ce3235938a517e866___lambda_db2e5d901a72eb71c853adb23c2622d5___(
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
    v6 = lambda_76b5c9425273845ce3235938a517e866_::operator()(a3);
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
        lambda_f17780a2dba83e29dca138f2888961eb_::operator()(a4);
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
