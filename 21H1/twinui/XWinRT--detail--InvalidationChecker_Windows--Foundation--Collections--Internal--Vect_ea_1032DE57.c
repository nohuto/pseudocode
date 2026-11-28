/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_db73656d98a5d9d0e37d1301d203bc25___lambda_b57386ebc215ef6a1ce54c403a6860f9___ @ 0x1032DE57
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PAUHSTRING__@@V?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@PAI@Z @ 0x10331360 (-GetMany@-$SimpleVectorIterator@PAUHSTRING__@@V-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicat.c)
 * Callees:
 *     _lambda_a3621459f01410e57a46b8d3843f12a7_::operator() @ 0x1026C732 (_lambda_a3621459f01410e57a46b8d3843f12a7_--operator().c)
 *     _lambda_db73656d98a5d9d0e37d1301d203bc25_::operator() @ 0x1032F230 (_lambda_db73656d98a5d9d0e37d1301d203bc25_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_HSTRING_____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_HSTRING______Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_HSTRING______Windows::Foundation::Collections::Internal::DefaultVectorOptions_HSTRING________XWinRT::IntVersionTag_::Do__lambda_db73656d98a5d9d0e37d1301d203bc25___lambda_b57386ebc215ef6a1ce54c403a6860f9___(
        int *this,
        int a2,
        int a3,
        unsigned int ***a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_db73656d98a5d9d0e37d1301d203bc25_::operator()(a3);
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
