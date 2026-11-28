/*
 * XREFs of ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9F980
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F7F0 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 *     ?CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z @ 0x69C0F2A6 (-CscTransitionItemsOnline@@YGJPAUHWND__@@PAUIShellItemArray@@@Z.c)
 */

HRESULT __thiscall CCscUiCmdObj_WorkOfflineOnline::v_InvokeCmd(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT ContainedLocationsFromSite; // edi
  int v6; // eax
  struct IShellItemArray *v8; // [esp+0h] [ebp-20h]
  int *v9; // [esp+4h] [ebp-1Ch]
  HWND__ v10; // [esp+10h] [ebp-10h] BYREF
  void *v11; // [esp+14h] [ebp-Ch] BYREF
  int v12; // [esp+18h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 13) )
    CCscUiCmdObj_WorkOfflineOnline::v_GetState(this, a2, a3, 1, &v12);
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v11);
  if ( ContainedLocationsFromSite >= 0 )
  {
    GetWindowFromSite(a2, (HWND *)&v12);
    if ( *((_DWORD *)this + 12) == 1 )
    {
      v6 = CscTransitionItemsOffline(&v10, v8, v9);
    }
    else
    {
      if ( *((_DWORD *)this + 12) != 2 )
      {
LABEL_9:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        return ContainedLocationsFromSite;
      }
      v6 = CscTransitionItemsOnline((HWND)v8, (struct IShellItemArray *)v9);
    }
    ContainedLocationsFromSite = v6;
    goto LABEL_9;
  }
  return ContainedLocationsFromSite;
}
