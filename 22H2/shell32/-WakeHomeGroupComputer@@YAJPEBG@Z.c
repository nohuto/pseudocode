/*
 * XREFs of ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x1803B62CC
 * Callers:
 *     ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x180444C50 (-_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1804A4910 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803B078C (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803B0818 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803B2C50 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?WakeUpUsingMacAddresses@@YAXPEBG@Z @ 0x1803B65DC (-WakeUpUsingMacAddresses@@YAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WakeHomeGroupComputer(LPCWCH lpString1)
{
  int Error; // eax
  signed int NamedPropertyStoreForComputer; // ebx
  bool v5; // [rsp+20h] [rbp-1D8h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-1D0h] BYREF
  struct INamedPropertyStore *v7[2]; // [rsp+30h] [rbp-1C8h] BYREF
  struct WSAData WSAData; // [rsp+40h] [rbp-1B8h] BYREF

  if ( !WSAStartup(0x202u, &WSAData) )
    goto LABEL_5;
  Error = WSAGetLastError();
  NamedPropertyStoreForComputer = Error;
  if ( Error > 0 )
    NamedPropertyStoreForComputer = (unsigned __int16)Error | 0x80070000;
  if ( NamedPropertyStoreForComputer >= 0 )
  {
LABEL_5:
    v7[0] = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)v7);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(lpString1, v7);
    if ( NamedPropertyStoreForComputer >= 0
      && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                v7,
                (__int64)L"Online",
                &v5) >= 0
      && !v5
      && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                v7,
                (__int64)L"WOLMACAddresses",
                (unsigned __int16 **)&pv) >= 0 )
    {
      WakeUpUsingMacAddresses((const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    WSACleanup();
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)v7);
  }
  return (unsigned int)NamedPropertyStoreForComputer;
}
