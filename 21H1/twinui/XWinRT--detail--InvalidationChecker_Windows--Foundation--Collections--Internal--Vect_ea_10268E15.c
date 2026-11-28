/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_b583cf36dc36913e378a206e6890ef20___lambda_28e42092728f96e8d1140424359866a6___ @ 0x10268E15
 * Callers:
 *     ?GetAt@?$SimpleVectorView@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPAN@Z @ 0x1026DB30 (-GetAt@-$SimpleVectorView@NV-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundat.c)
 * Callees:
 *     _lambda_e48d589db8ad6d611a6067a124228a59_::operator() @ 0x10153A0C (_lambda_e48d589db8ad6d611a6067a124228a59_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_b583cf36dc36913e378a206e6890ef20___lambda_28e42092728f96e8d1140424359866a6___(
        int *this,
        int a2,
        _DWORD **a3,
        _DWORD **a4)
{
  int v5; // esi
  int v6; // eax
  _DWORD *v7; // eax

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
        v7 = (_DWORD *)**a4;
        *v7 = 0;
        v7[1] = 0;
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
