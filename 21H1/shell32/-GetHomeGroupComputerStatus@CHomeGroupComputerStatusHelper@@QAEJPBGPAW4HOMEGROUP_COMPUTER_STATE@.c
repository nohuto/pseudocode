/*
 * XREFs of ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A23A
 * Callers:
 *     ?GetHomeGroupComputerStatus@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A1FD (-GetHomeGroupComputerStatus@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 *     ?_s_SyncGetComputerState@CHomeGroupComputerStatusHelper@@CGKPAX@Z @ 0x69B90F40 (-_s_SyncGetComputerState@CHomeGroupComputerStatusHelper@@CGKPAX@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetBoolean@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z @ 0x69B88D8F (--$GetBoolean@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72 (-GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z.c)
 *     ?_IsLocalComputer@@YG_NPBG@Z @ 0x69B8F1E4 (-_IsLocalComputer@@YG_NPBG@Z.c)
 */

int __thiscall CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatus(
        CHomeGroupComputerStatusHelper *this,
        const unsigned __int16 *a2,
        enum HOMEGROUP_COMPUTER_STATE *a3)
{
  int NamedPropertyStoreForComputer; // esi
  void *v5; // [esp-4h] [ebp-34h]
  const unsigned __int16 *v6; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-30h]
  struct INamedPropertyStore **v8; // [esp+4h] [ebp-2Ch]
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  bool v10; // [esp+1Bh] [ebp-15h] BYREF
  _DWORD v11[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  NamedPropertyStoreForComputer = 0;
  *(_DWORD *)a3 = 0;
  if ( _IsLocalComputer(v6) )
  {
    *(_DWORD *)a3 = 1;
  }
  else
  {
    v11[0] = 0;
    v12 = 0;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v11);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(v7, v8);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                                        v11,
                                        (unsigned int)L"Online",
                                        &v10);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        *(_DWORD *)a3 = v10;
        if ( CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               v11,
               (unsigned int)L"WOLMACAddresses",
               (unsigned __int16 **)&pv) >= 0 )
        {
          v5 = pv;
          *(_DWORD *)a3 |= 2u;
          CoTaskMemFree(v5);
        }
      }
    }
    v12 = 1;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v11);
  }
  return NamedPropertyStoreForComputer;
}
