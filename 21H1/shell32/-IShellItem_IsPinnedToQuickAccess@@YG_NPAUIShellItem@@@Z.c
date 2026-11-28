/*
 * XREFs of ?IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z @ 0x698CB017
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z @ 0x698CAF50 (-OnItemAdded@CProperTreeHost@@UAGJPAUIShellItem@@H@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z @ 0x69BF4C08 (-FindFirstUnpinnedPosition@CProperTreeHost@@AAEJPAH@Z.c)
 *     ?GetAccessibleName@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z @ 0x69BF4D20 (-GetAccessibleName@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z.c)
 *     ?OnGetItemCustomState@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x69BF5BE0 (-OnGetItemCustomState@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@_NPA_N@Z @ 0x698CB06C (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x698CB2B4 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall IShellItem_IsPinnedToQuickAccess(void *this)
{
  bool v1; // bl
  int v3[11]; // [esp-1Ch] [ebp-44h] BYREF
  bool v4; // [esp+13h] [ebp-15h] BYREF
  _DWORD v5[5]; // [esp+14h] [ebp-14h] BYREF

  v1 = 0;
  v5[0] = 0;
  v5[4] = 0;
  if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(this, 8u) >= 0 )
  {
    qmemcpy(v3, PKEY_Home_IsPinned, 0x14u);
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
           v3[0],
           v3[1],
           v3[2],
           v3[3],
           v3[4],
           v3[5],
           &v4) >= 0 )
      v1 = v4;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v5);
  return v1;
}
