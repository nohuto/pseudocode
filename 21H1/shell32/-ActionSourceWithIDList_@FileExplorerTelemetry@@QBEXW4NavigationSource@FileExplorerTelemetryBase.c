/*
 * XREFs of ?ActionSourceWithIDList_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3B6E5
 * Callers:
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z @ 0x69986479 (-IsEnabled@FileExplorerTelemetry@@SG_NE_K@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69A3BF9B (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryB.c)
 */

int __thiscall FileExplorerTelemetry::ActionSourceWithIDList_(void *this, int a2, int a3, const ITEMIDLIST *pidl)
{
  void *v4; // esi
  unsigned __int64 v6; // [esp-4h] [ebp-28h]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  v4 = 0;
  ppv[0] = 0;
  ppv[4] = 0;
  if ( pidl )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v4 = ppv[0];
  }
  LODWORD(v6) = this;
  if ( FileExplorerTelemetry::IsEnabled((unsigned __int8)this, v6) )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::ActionSourceWithShellItem_(a2, a3, v4);
  }
  return Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
}
