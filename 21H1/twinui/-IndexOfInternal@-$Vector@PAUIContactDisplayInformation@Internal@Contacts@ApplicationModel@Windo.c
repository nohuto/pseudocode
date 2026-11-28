/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIContactDisplayInformation@2Contacts@ApplicationModel@5@IPAU62785@PAIPAE@Z @ 0x10201C19
 * Callers:
 *     ?IndexOf@?$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UAGJPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PAIPAE@Z @ 0x10201AE0 (-IndexOf@-$Vector@PAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$D.c)
 * Callees:
 *     ??$?RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@0PA_N@Z @ 0x101FFBA8 (--$-RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@X.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::IndexOfInternal(
        int a1,
        unsigned int a2,
        _DWORD **a3,
        _DWORD *a4,
        _BYTE *a5)
{
  int v5; // ecx
  int v6; // esi
  bool v8; // [esp+7h] [ebp-1h] BYREF

  v5 = 0;
  v6 = 0;
  v8 = 0;
  if ( a2 )
  {
    while ( v5 >= 0 )
    {
      v5 = XWinRT::InterfaceEquals::operator()<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
             a3,
             *(_DWORD ***)(a1 + 4 * v6),
             &v8);
      if ( v5 >= 0 && v8 )
      {
        *a5 = 1;
        *a4 = v6;
        return v5;
      }
      if ( ++v6 >= a2 )
        return v5;
    }
  }
  return v5;
}
