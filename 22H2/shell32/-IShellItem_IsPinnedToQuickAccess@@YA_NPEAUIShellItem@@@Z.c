/*
 * XREFs of ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x180092110
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180092010 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180205290 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18043B504 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18043B670 (-GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18043CAB0 (-OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1800921A0 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180092270 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_180092270.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IShellItem_IsPinnedToQuickAccess(struct IShellItem *a1)
{
  char v1; // bl
  __int64 v2; // r8
  _BYTE v4[16]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, a1, 8LL) >= 0 )
  {
    v5 = PKEY_Home_IsPinned;
    v6 = 4;
    v1 = 0;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(&v7, &v5, v2, v4) >= 0 )
      v1 = v4[0];
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v1;
}
