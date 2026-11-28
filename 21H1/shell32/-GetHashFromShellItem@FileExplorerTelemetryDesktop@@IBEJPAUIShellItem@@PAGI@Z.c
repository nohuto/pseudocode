/*
 * XREFs of ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IBEJPAUIShellItem@@PAGI@Z @ 0x69A3EE62
 * Callers:
 *     ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@ABEXPAUIDataObject@@PAGI@Z @ 0x69A4C869 (-_GetHashedIdListFromDataObject@FavoritesTelemetry@@ABEXPAUIDataObject@@PAGI@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QBEXPAUIShellItem@@@Z @ 0x69B11BB6 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QBEXPAUIShellItem@@@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z @ 0x69B11C4C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z @ 0x69B11CED (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A407F1 (-HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 */

HRESULT __thiscall FileExplorerTelemetryDesktop::GetHashFromShellItem(
        FileExplorerTelemetryDesktop *this,
        IUnknown *punk,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int v5; // ecx
  HRESULT v6; // esi
  LPITEMIDLIST v7; // eax
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-14h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  ppidl = 0;
  v10 = 0;
  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v6 >= 0 )
    v6 = FileExplorerTelemetryDesktop::HashPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, a3, v5);
  v10 = 1;
  v7 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v7);
  return v6;
}
