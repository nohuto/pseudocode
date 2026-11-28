/*
 * XREFs of _lambda_b59e5a246756778ef556101afc9af096_::operator() @ 0x1026C605
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268622 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b5.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_7f84efb108f98bcbb8e8b70c69331b68___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268CEA (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268CEA.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_double_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_double__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_double__Windows::Foundation::Collections::Internal::VectorOptions_double_0_1_0____XWinRT::IntVersionTag_::Do__lambda_803a485aa2bcf33651e167a298d2128b___lambda_0ca9ad84b2a3da94e5b81e984d5751a1___ @ 0x10268D4A (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268D4A.c)
 * Callees:
 *     <none>
 */

int __thiscall lambda_b59e5a246756778ef556101afc9af096_::operator()(unsigned int **this)
{
  __int64 v1; // rax

  v1 = **this;
  if ( *(_DWORD *)v1 )
  {
    do
    {
      *(_QWORD *)(*this[1] + 8 * HIDWORD(v1)++) = 0LL;
      LODWORD(v1) = **this;
    }
    while ( HIDWORD(v1) < *(_DWORD *)v1 );
  }
  *(_DWORD *)v1 = 0;
  return v1;
}
