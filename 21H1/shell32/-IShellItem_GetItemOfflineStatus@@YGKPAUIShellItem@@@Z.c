/*
 * XREFs of ?IShellItem_GetItemOfflineStatus@@YGKPAUIShellItem@@@Z @ 0x69C1458A
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x698C4A99 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __thiscall IShellItem_GetItemOfflineStatus(int (__thiscall ***this)(_DWORD, void *, GUID *, void **))
{
  unsigned int v1; // esi
  int v3[5]; // [esp-18h] [ebp-40h] BYREF
  unsigned int v4; // [esp+10h] [ebp-18h] BYREF
  int v5[5]; // [esp+14h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v5, this, 8, (int)PKEY_Shell_ItemOfflineStatus, 1) < 0
    || (qmemcpy(v3, PKEY_Shell_ItemOfflineStatus, sizeof(v3)),
        wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
          v3[0],
          v3[1],
          v3[2],
          v3[3],
          v3[4],
          (LONG *)&v4) < 0)
    || (v1 = v4, v4 > 4) )
  {
    v1 = 0;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v5);
  return v1;
}
