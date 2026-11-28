/*
 * XREFs of ??$?RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@XWinRT@@QBEJPAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@0PA_N@Z @ 0x101FFBA8
 * Callers:
 *     ?IndexOfInternal@?$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAPAUIContactDisplayInformation@2Contacts@ApplicationModel@5@IPAU62785@PAIPAE@Z @ 0x10201C19 (-IndexOfInternal@-$Vector@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?IndexOfInternal@?$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPAUIContactActionControl@2Contacts@ApplicationModel@5@PAIPAE@Z @ 0x1021C95E (-IndexOfInternal@-$Vector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U.c)
 *     ?IndexOfInternal@?$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@IPAUIContactActionControlItem@2Contacts@ApplicationModel@5@PAIPAE@Z @ 0x1022646E (-IndexOfInternal@-$Vector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Window.c)
 *     ?IndexOfInternal@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AAEJPAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@IPAUIStorageItem@Storage@5@PAIPAE@Z @ 0x103FA7B5 (-IndexOfInternal@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStora.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall XWinRT::InterfaceEquals::operator()<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
        _DWORD **a1,
        _DWORD **a2,
        bool *a3)
{
  int v3; // ebx
  int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( a1 == a2 )
  {
    *a3 = 1;
  }
  else if ( a1 && a2 )
  {
    v5 = 0;
    v6 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
           **a1,
           a1,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v5);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
             **a2,
             a2,
             &_GUID_00000000_0000_0000_c000_000000000046,
             &v6);
      if ( v3 >= 0 )
        *a3 = v5 == v6;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  }
  return v3;
}
