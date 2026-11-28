/*
 * XREFs of ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItemArray@@AAVActionDetails@1@@Z @ 0x69A3BF1C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIDataObject@@AAVActionDetails@1@@Z @ 0x69C07742 (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@PAUIShellItem@@AAVActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@$$QAPAUIShellItem@@AAVActionDetails@0@@Z @ 0x69A39C15 (--$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnk.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 */

int __stdcall FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(int a1, int a2, void *a3, int a4)
{
  int v4; // ebx
  struct IShellItemArray *v6; // [esp+0h] [ebp-30h]
  unsigned int *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+10h] [ebp-20h] BYREF
  _DWORD v9[2]; // [esp+14h] [ebp-1Ch] BYREF
  int v10[5]; // [esp+1Ch] [ebp-14h] BYREF

  v4 = a4;
  v9[0] = a2;
  v10[0] = 0;
  v10[4] = 0;
  v9[1] = 0;
  if ( a3 )
    IShellItemArray_GetEstimatedCount(v6, v7);
  v8 = v10[0];
  FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource &,IUnknown * &,IShellItem *,FileExplorerTelemetry::ActionDetails &>(
    &a1,
    v9,
    &v8,
    v4);
  return Microsoft::WRL::ComPtr<IItem>::InternalRelease(v10);
}
