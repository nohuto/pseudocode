/*
 * XREFs of ?DoesHomeGroupComputerSupportWake@@YG_NPBG@Z @ 0x69B898DF
 * Callers:
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CGKPAX@Z @ 0x69BFB8B0 (-_s_CheckWakeStatus@COfflineMachinePage@@CGKPAX@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72 (-GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z.c)
 */

char __cdecl DoesHomeGroupComputerSupportWake()
{
  char v0; // bl
  const unsigned __int16 *v2; // [esp+0h] [ebp-28h]
  struct INamedPropertyStore **v3; // [esp+4h] [ebp-24h]
  LPVOID pv; // [esp+10h] [ebp-18h] BYREF
  _DWORD v5[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v0 = 0;
  v5[0] = 0;
  v6 = 0;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v5);
  if ( GetNamedPropertyStoreForComputer(v2, v3) >= 0
    && CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
         v5,
         (unsigned int)L"WOLMACAddresses",
         (unsigned __int16 **)&pv) >= 0 )
  {
    v0 = 1;
    CoTaskMemFree(pv);
  }
  v6 = 1;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v5);
  return v0;
}
