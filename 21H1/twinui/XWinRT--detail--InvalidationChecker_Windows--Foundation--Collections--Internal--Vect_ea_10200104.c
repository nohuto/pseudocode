/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_cae20473a661ee53a0ecff7219259ec8___lambda_ca2f11f5c78aec4c8bc04650d040c4ca___ @ 0x10200104
 * Callers:
 *     ?get_HasCurrent@?$SimpleVectorIterator@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAE@Z @ 0x10202B40 (-get_HasCurrent@-$SimpleVectorIterator@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@S.c)
 * Callees:
 *     <none>
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_cae20473a661ee53a0ecff7219259ec8___lambda_ca2f11f5c78aec4c8bc04650d040c4ca___(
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
