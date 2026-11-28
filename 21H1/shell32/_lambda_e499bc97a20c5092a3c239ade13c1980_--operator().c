/*
 * XREFs of _lambda_e499bc97a20c5092a3c239ade13c1980_::operator() @ 0x69C576A1
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e499bc97a20c5092a3c239ade13c1980___ @ 0x69C566B1 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_7ddee87f2d1e3addc973146cbe2f6435___lambda_e4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_22d4e6364bab63eb49fa484be49abba5___lambda_1f54f54cfb8cc0413c7761f9840eefef___ @ 0x69C56754 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_Windows--.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_a19a45ab83e940798cf6d23937294932___lambda_e499bc97a20c5092a3c239ade13c1980___ @ 0x69C56961 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vect_ea_69C56961.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 */

unsigned int *__thiscall lambda_e499bc97a20c5092a3c239ade13c1980_::operator()(unsigned int ***this)
{
  unsigned int v2; // ebx
  unsigned int *result; // eax

  v2 = 0;
  result = **this;
  if ( *result )
  {
    do
    {
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&(*this[1])[v2]);
      (*this[1])[v2++] = 0;
      result = **this;
    }
    while ( v2 < *result );
  }
  *result = 0;
  return result;
}
