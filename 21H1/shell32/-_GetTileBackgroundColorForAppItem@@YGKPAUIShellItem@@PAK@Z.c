/*
 * XREFs of ?_GetTileBackgroundColorForAppItem@@YGKPAUIShellItem@@PAK@Z @ 0x69C2CD4A
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YGJPAUIShellItem@@PAK@Z @ 0x69C2CCA7 (-GetTileBackgroundColorForItem@@YGJPAUIShellItem@@PAK@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x698C4A99 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall _GetTileBackgroundColorForAppItem(
        int (__thiscall ***a1)(_DWORD, void *, GUID *, void **),
        unsigned __int32 *a2)
{
  int v3; // edi
  int v5[5]; // [esp-18h] [ebp-40h] BYREF
  LONG v6; // [esp+10h] [ebp-18h] BYREF
  int v7[5]; // [esp+14h] [ebp-14h] BYREF

  *a2 = 0;
  v7[0] = 0;
  v7[4] = 0;
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v7, a1, 8, (int)PKEY_Tile_Background, 1);
  if ( v3 >= 0 )
  {
    qmemcpy(v5, PKEY_Tile_Background, sizeof(v5));
    v3 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
           v5[0],
           v5[1],
           v5[2],
           v5[3],
           v5[4],
           &v6);
    if ( v3 >= 0 )
      *a2 = v6 | 0xFF000000;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v7);
  return v3;
}
