/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7f84efb108f98bcbb8e8b70c69331b68___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268CEA
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@NV?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UAGJIPANPAI@Z @ 0x1026EFC0 (-GetMany@-$SimpleVectorIterator@NV-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@F.c)
 * Callees:
 *     _lambda_b59e5a246756778ef556101afc9af096_::operator() @ 0x1026C605 (_lambda_b59e5a246756778ef556101afc9af096_--operator().c)
 *     _lambda_7f84efb108f98bcbb8e8b70c69331b68_::operator() @ 0x1026C77E (_lambda_7f84efb108f98bcbb8e8b70c69331b68_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7f84efb108f98bcbb8e8b70c69331b68___lambda_b59e5a246756778ef556101afc9af096___(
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
    v6 = lambda_7f84efb108f98bcbb8e8b70c69331b68_::operator()(a3);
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
