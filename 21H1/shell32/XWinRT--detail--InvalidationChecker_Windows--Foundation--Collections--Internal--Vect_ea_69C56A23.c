/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_abd39a8f42f434e1d5f9ea953df9f349___lambda_0037df7c5a5326fd0ca988a2f859dc75___ @ 0x69C56A23
 * Callers:
 *     ?get_HasCurrent@?$SimpleVectorIterator@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x69C59B60 (-get_HasCurrent@-$SimpleVectorIterator@PAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PAUII.c)
 * Callees:
 *     <none>
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_abd39a8f42f434e1d5f9ea953df9f349___lambda_0037df7c5a5326fd0ca988a2f859dc75___(
        int *this,
        int a2,
        int a3,
        _BYTE ***a4)
{
  int v4; // ebx

  v4 = *this;
  if ( *this >= 0 )
  {
    v4 = 0;
    ***(_BYTE ***)a3 = *(_DWORD *)(*(_DWORD *)(a3 + 4) + 20) < *(_DWORD *)(*(_DWORD *)(a3 + 4) + 24);
    if ( this[1] != *(_DWORD *)(a2 + 48) )
    {
      *this = -2147483636;
      RoOriginateError(-2147483636, 0);
      ***a4 = 0;
      return -2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0);
  }
  return v4;
}
