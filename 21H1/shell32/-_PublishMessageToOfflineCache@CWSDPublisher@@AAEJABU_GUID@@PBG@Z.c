/*
 * XREFs of ?_PublishMessageToOfflineCache@CWSDPublisher@@AAEJABU_GUID@@PBG@Z @ 0x69B8FDBE
 * Callers:
 *     ?_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectCollection@@@Z @ 0x69B90B16 (-_UpdatePublishedMessage@CWSDPublisher@@AAEJABU_GUID@@PAUIUsersFilesDescription@@PAUIObjectColle.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     ?GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z @ 0x69B8B3AD (-GetPublicationIdentifier@@YGJABU_GUID@@PBGPAGI@Z.c)
 *     _WPP_SF__guid_@20 @ 0x69B9178E (_WPP_SF__guid_@20.c)
 *     _WPP_SF__guid_d@24 @ 0x69B917B1 (_WPP_SF__guid_d@24.c)
 */

int __thiscall CWSDPublisher::_PublishMessageToOfflineCache(
        va_list *this,
        const struct _GUID *a2,
        unsigned __int16 *a3)
{
  int PublicationIdentifier; // esi
  unsigned __int16 *v6; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-218h]
  unsigned int v8; // [esp+4h] [ebp-214h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-214h]
  struct _GUID ValueName[32]; // [esp+Ch] [ebp-20Ch] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF__guid_(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), a2);
  PublicationIdentifier = GetPublicationIdentifier(this[271], ValueName, (const unsigned __int16 *)this, v6, v8);
  if ( PublicationIdentifier < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        77,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        PublicationIdentifier);
  }
  else
  {
    PublicationIdentifier = SHRegSetString(
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
                              HKEY_LOCAL_MACHINE,
                              (const WCHAR *)ValueName,
                              a3,
                              v7,
                              v9);
    if ( PublicationIdentifier < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF__guid_d(
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        a2,
        PublicationIdentifier);
    }
  }
  return PublicationIdentifier;
}
