/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_00f857af432bbcc1880004db6d65d589___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x10268EF6
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@PAI@Z @ 0x1026F030 (-GetMany@-$SimpleVectorIterator@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqu.c)
 * Callees:
 *     _lambda_a3621459f01410e57a46b8d3843f12a7_::operator() @ 0x1026C732 (_lambda_a3621459f01410e57a46b8d3843f12a7_--operator().c)
 *     _lambda_00f857af432bbcc1880004db6d65d589_::operator() @ 0x1026C7FE (_lambda_00f857af432bbcc1880004db6d65d589_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____CCaseInsensitiveStringEqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::VectorOptions_HSTRING_____0_1_0____XWinRT::IntVersionTag_::Do__lambda_00f857af432bbcc1880004db6d65d589___lambda_705e2829ff0f2095367d181ac53b8100___(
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
    v6 = lambda_00f857af432bbcc1880004db6d65d589_::operator()(a3);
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
        lambda_a3621459f01410e57a46b8d3843f12a7_::operator()(a4);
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
