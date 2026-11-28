/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69A3BF9B
 * Callers:
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3B6E5 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@PAUIShellItem@@AAVActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@$$QAPAUIShellItem@@AAVActionDetails@0@@Z @ 0x69A39C15 (--$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnk.c)
 */

char __stdcall FileExplorerTelemetry::ActionSourceWithShellItem_(int a1, int a2, int a3)
{
  int v4; // [esp+0h] [ebp-C0h] BYREF
  int v5; // [esp+4h] [ebp-BCh] BYREF
  _DWORD v6[2]; // [esp+8h] [ebp-B8h] BYREF
  __int16 v7; // [esp+10h] [ebp-B0h]
  int v8; // [esp+B0h] [ebp-10h]
  int v9; // [esp+B4h] [ebp-Ch]
  char v10; // [esp+B8h] [ebp-8h]

  v4 = a2;
  v5 = a3;
  v6[1] = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v7 = 0;
  v6[0] = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  return FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource &,IUnknown * &,IShellItem *,FileExplorerTelemetry::ActionDetails &>(
           &a1,
           &v4,
           &v5,
           (int)v6);
}
