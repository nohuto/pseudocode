/*
 * XREFs of ?WakeHomeGroupComputer@@YGJPBG@Z @ 0x69B8DA04
 * Callers:
 *     ?_s_WakeComputer@COfflineMachinePage@@CGKPAX@Z @ 0x69BFB940 (-_s_WakeComputer@COfflineMachinePage@@CGKPAX@Z.c)
 *     ?StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42930 (-StartFlow@CWakeFlow@@UAGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetBoolean@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z @ 0x69B88D8F (--$GetBoolean@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72 (-GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z.c)
 *     ?WakeUpUsingMacAddresses@@YGXPBG@Z @ 0x69B8DC37 (-WakeUpUsingMacAddresses@@YGXPBG@Z.c)
 */

int __thiscall WakeHomeGroupComputer(const WCHAR *this)
{
  int Error; // eax
  int NamedPropertyStoreForComputer; // esi
  bool v4; // sf
  const unsigned __int16 *v6; // [esp+0h] [ebp-1BCh]
  LPVOID pv; // [esp+10h] [ebp-1ACh] BYREF
  bool v8; // [esp+17h] [ebp-1A5h] BYREF
  struct WSAData WSAData; // [esp+18h] [ebp-1A4h] BYREF
  _DWORD v10[4]; // [esp+1A8h] [ebp-14h] BYREF
  int v11; // [esp+1B8h] [ebp-4h]

  if ( !WSAStartup(0x202u, &WSAData) )
    goto LABEL_5;
  Error = WSAGetLastError();
  NamedPropertyStoreForComputer = Error;
  v4 = Error < 0;
  if ( Error > 0 )
  {
    NamedPropertyStoreForComputer = (unsigned __int16)Error | 0x80070000;
    v4 = 1;
  }
  if ( !v4 )
  {
LABEL_5:
    v10[0] = 0;
    v11 = 0;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v10);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(this, v10);
    if ( NamedPropertyStoreForComputer >= 0
      && CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
           v10,
           (unsigned int)L"Online",
           &v8) >= 0
      && !v8
      && CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
           v10,
           (unsigned int)L"WOLMACAddresses",
           (unsigned __int16 **)&pv) >= 0 )
    {
      WakeUpUsingMacAddresses(v6);
      CoTaskMemFree(pv);
    }
    WSACleanup();
    v11 = 1;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v10);
  }
  return NamedPropertyStoreForComputer;
}
