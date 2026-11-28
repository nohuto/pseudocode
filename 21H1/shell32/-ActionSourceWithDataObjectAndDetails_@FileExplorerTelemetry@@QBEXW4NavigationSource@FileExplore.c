/*
 * XREFs of ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIDataObject@@AAVActionDetails@1@@Z @ 0x69C07742
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z @ 0x69986479 (-IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItemArray@@AAVActionDetails@1@@Z @ 0x69A3BF1C (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExp.c)
 */

int __stdcall FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(int a1, int a2, IDataObject *a3, int a4)
{
  void *v4; // esi
  int v5; // ecx
  unsigned __int64 v7; // [esp-4h] [ebp-28h]
  void *v8[5]; // [esp+10h] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
  STORAGE_SHCreateShellItemArrayFromDataObject(a3, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v8);
  v4 = v8[0];
  LODWORD(v7) = v5;
  if ( FileExplorerTelemetry::IsEnabled(v5, v7) )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(a1, a2, v4, a4);
  }
  return Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
}
