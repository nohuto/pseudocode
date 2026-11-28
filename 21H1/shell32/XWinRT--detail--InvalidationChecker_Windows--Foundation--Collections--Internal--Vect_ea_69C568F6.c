/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_9bd1b0578985186722092213f4a25c7c___lambda_23bce21debd921f1050babc3e34100f9___ @ 0x69C568F6
 * Callers:
 *     ?IndexOf@?$SimpleVectorView@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAUIItemCommand@Storage@25@PAIPAE@Z @ 0x69C587D0 (-IndexOf@-$SimpleVectorView@PAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PAUIItemCommand@.c)
 * Callees:
 *     _lambda_9bd1b0578985186722092213f4a25c7c_::operator() @ 0x69C578D5 (_lambda_9bd1b0578985186722092213f4a25c7c_--operator().c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Storage::IItemCommand___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Storage::IItemCommand____Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Internal::Storage::IItemCommand______XWinRT::IntVersionTag_::Do__lambda_9bd1b0578985186722092213f4a25c7c___lambda_23bce21debd921f1050babc3e34100f9___(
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
    v6 = lambda_9bd1b0578985186722092213f4a25c7c_::operator()(a3);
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
        ***(_DWORD ***)a4 = 0;
        ***(_BYTE ***)(a4 + 4) = 0;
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
