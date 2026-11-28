/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_a19a45ab83e940798cf6d23937294932___lambda_e499bc97a20c5092a3c239ade13c1980___ @ 0x69C56961
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUIItemCommand@Storage@25@PAI@Z @ 0x69C58340 (-GetMany@-$SimpleVectorIterator@PAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PAUIItemComm.c)
 * Callees:
 *     _lambda_e499bc97a20c5092a3c239ade13c1980_::operator() @ 0x69C576A1 (_lambda_e499bc97a20c5092a3c239ade13c1980_--operator().c)
 *     _lambda_a19a45ab83e940798cf6d23937294932_::operator() @ 0x69C57902 (_lambda_a19a45ab83e940798cf6d23937294932_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_a19a45ab83e940798cf6d23937294932___lambda_e499bc97a20c5092a3c239ade13c1980___(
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
    v6 = lambda_a19a45ab83e940798cf6d23937294932_::operator()(a3);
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
        lambda_e499bc97a20c5092a3c239ade13c1980_::operator()(a4);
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
