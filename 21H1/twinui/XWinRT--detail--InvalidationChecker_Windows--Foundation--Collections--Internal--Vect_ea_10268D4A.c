/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_803a485aa2bcf33651e167a298d2128b___lambda_0ca9ad84b2a3da94e5b81e984d5751a1___ @ 0x10268D4A
 * Callers:
 *     ?GetMany@?$SimpleVectorView@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIIPANPAI@Z @ 0x1026F100 (-GetMany@-$SimpleVectorView@NV-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Found.c)
 * Callees:
 *     _lambda_24ee252d8b0daef6b8e6e5390cad3a21_::operator() @ 0x10153860 (_lambda_24ee252d8b0daef6b8e6e5390cad3a21_--operator().c)
 *     _lambda_b59e5a246756778ef556101afc9af096_::operator() @ 0x1026C605 (_lambda_b59e5a246756778ef556101afc9af096_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_803a485aa2bcf33651e167a298d2128b___lambda_0ca9ad84b2a3da94e5b81e984d5751a1___(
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
        lambda_b59e5a246756778ef556101afc9af096_::operator()(a4);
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
