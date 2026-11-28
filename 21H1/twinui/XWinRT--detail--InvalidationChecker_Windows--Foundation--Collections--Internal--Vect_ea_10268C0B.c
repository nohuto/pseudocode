/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3740eec4f64acbe73131c4833953d59c___lambda_d3a657c2029cbc8ef20bd5d7a3926796___ @ 0x10268C0B
 * Callers:
 *     ?GetMany@?$SimpleVectorView@HV?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIIPAHPAI@Z @ 0x1026F090 (-GetMany@-$SimpleVectorView@HV-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Found.c)
 * Callees:
 *     _lambda_24ee252d8b0daef6b8e6e5390cad3a21_::operator() @ 0x10153860 (_lambda_24ee252d8b0daef6b8e6e5390cad3a21_--operator().c)
 *     _lambda_d3a657c2029cbc8ef20bd5d7a3926796_::operator() @ 0x1026C7DE (_lambda_d3a657c2029cbc8ef20bd5d7a3926796_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3740eec4f64acbe73131c4833953d59c___lambda_d3a657c2029cbc8ef20bd5d7a3926796___(
        int *this,
        int a2,
        _DWORD **a3,
        int a4)
{
  int v5; // esi
  int v6; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = lambda_24ee252d8b0daef6b8e6e5390cad3a21_::operator()(a3);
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
        lambda_d3a657c2029cbc8ef20bd5d7a3926796_::operator()(a4);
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
