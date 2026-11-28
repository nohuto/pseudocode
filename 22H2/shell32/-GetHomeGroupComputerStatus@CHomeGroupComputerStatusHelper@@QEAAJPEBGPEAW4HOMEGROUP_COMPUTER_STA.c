/*
 * XREFs of ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1803B1ED4
 * Callers:
 *     ?_s_SyncGetComputerState@CHomeGroupComputerStatusHelper@@CAKPEAX@Z @ 0x1803BA3A0 (-_s_SyncGetComputerState@CHomeGroupComputerStatusHelper@@CAKPEAX@Z.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x1804CCD00 (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@P.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803B078C (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803B0818 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803B2C50 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?_IsLocalComputer@@YA_NPEBG@Z @ 0x1803B7FBC (-_IsLocalComputer@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatus(
        CHomeGroupComputerStatusHelper *this,
        const unsigned __int16 *a2,
        enum HOMEGROUP_COMPUTER_STATE *a3)
{
  int NamedPropertyStoreForComputer; // edi
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  struct INamedPropertyStore *v9; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)a3 = 0;
  NamedPropertyStoreForComputer = 0;
  if ( _IsLocalComputer(a2) )
  {
    *(_DWORD *)a3 = 1;
  }
  else
  {
    v9 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v9);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(a2, &v9);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                                        &v9,
                                        (__int64)L"Online",
                                        &v7);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        *(_DWORD *)a3 = v7;
        if ( (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                    &v9,
                    (__int64)L"WOLMACAddresses",
                    (unsigned __int16 **)&pv) >= 0 )
        {
          *(_DWORD *)a3 |= 2u;
          CoTaskMemFree(pv);
        }
      }
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v9);
  }
  return (unsigned int)NamedPropertyStoreForComputer;
}
