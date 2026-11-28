/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_d50b422c3721deaaa2564e6c306c8506___lambda_af5766df90aade973977d6870f6089b1___ @ 0x102001C4
 * Callers:
 *     ?get_Size@?$SimpleVectorView@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UAGJPAI@Z @ 0x10202B80 (-get_Size@-$SimpleVectorView@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Wi.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_d50b422c3721deaaa2564e6c306c8506___lambda_af5766df90aade973977d6870f6089b1___(
        int *this,
        int a2,
        _DWORD **a3,
        _DWORD ***a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD); // ecx
  int v7; // eax

  v5 = *this;
  if ( *this >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)(*a3)[5] + 28);
    v7 = v6(v6, (*a3)[5], *a3[1]);
    v5 = v7;
    if ( this[1] != *(_DWORD *)(a2 + 48) )
    {
      *this = -2147483636;
      if ( v7 < 0 )
      {
        RoTransformError(v7, -2147483636, 0);
      }
      else
      {
        RoOriginateError(-2147483636, 0);
        ***a4 = 0;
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
