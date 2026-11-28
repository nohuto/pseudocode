/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF5660
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF56E0 (-_OnRestoreAll@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z @ 0x69A9B82B (-SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z.c)
 */

int __stdcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  IUnknown *v3; // ecx
  HWND hWnd; // [esp+8h] [ebp-8h] BYREF

  if ( a2 )
    return SHInvokeCommandOnSelection((IUnknown *)a1[5].__vftable, a2, 2, (int)"undelete");
  v3 = (IUnknown *)a1[5].__vftable;
  hWnd = 0;
  IUnknown_GetParentWindow(v3, &hWnd);
  if ( _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x4215, (LPCWSTR)0x2304, 0x10034u) != 7 )
    return SHInvokeCommandOnSelection((IUnknown *)a1[5].__vftable, (_DWORD **)a2, 2, (int)"undelete");
  else
    return 0;
}
