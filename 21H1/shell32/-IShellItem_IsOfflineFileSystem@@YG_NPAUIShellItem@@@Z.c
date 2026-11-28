/*
 * XREFs of ?IShellItem_IsOfflineFileSystem@@YG_NPAUIShellItem@@@Z @ 0x69C5A28A
 * Callers:
 *     ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0 (-Load@CPreviewHost@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x698CB2B4 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x6990C0F0 (--$GetAsUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagprop.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall IShellItem_IsOfflineFileSystem(int (__thiscall ***this)(_DWORD, void *, GUID *, void **))
{
  bool v1; // bl
  int v3[5]; // [esp-18h] [ebp-40h] BYREF
  ULONG pulRet; // [esp+10h] [ebp-18h] BYREF
  int v5[5]; // [esp+14h] [ebp-14h] BYREF

  v1 = 0;
  v5[0] = 0;
  v5[4] = 0;
  if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v5, this, 8u) >= 0 )
  {
    pulRet = 0;
    qmemcpy(v3, &PKEY_FileAttributes, sizeof(v3));
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
           v3[0],
           v3[1],
           v3[2],
           v3[3],
           v3[4],
           &pulRet) >= 0 )
      v1 = (pulRet & 0x1000) != 0;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v5);
  return v1;
}
