/*
 * XREFs of _lambda_d3a657c2029cbc8ef20bd5d7a3926796_::operator() @ 0x1026C7DE
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0a58897c201b0fc75c55af114dee3cf___ @ 0x102686BA (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_27716b4b829b0c3e0f05673b6930208b___lambda_b0a58897c201b0fc75c55af114dee3cf___ @ 0x10268B4B (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268B4B.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_int_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_int__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_int__Windows::Foundation::Collections::Internal::VectorOptions_int_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3740eec4f64acbe73131c4833953d59c___lambda_d3a657c2029cbc8ef20bd5d7a3926796___ @ 0x10268C0B (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_10268C0B.c)
 * Callees:
 *     <none>
 */

unsigned int *__thiscall lambda_d3a657c2029cbc8ef20bd5d7a3926796_::operator()(unsigned int ***this)
{
  unsigned int v1; // edx
  unsigned int *result; // eax

  v1 = 0;
  result = **this;
  if ( *result )
  {
    do
    {
      (*this[1])[v1++] = 0;
      result = **this;
    }
    while ( v1 < *result );
  }
  *result = 0;
  return result;
}
