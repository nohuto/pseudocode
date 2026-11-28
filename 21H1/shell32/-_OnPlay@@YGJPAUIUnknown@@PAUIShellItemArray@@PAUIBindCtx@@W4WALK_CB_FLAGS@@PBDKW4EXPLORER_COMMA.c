/*
 * XREFs of ?_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x69A9E8E1
 * Callers:
 *     ?Execute@CPlayExecute@@UAGJXZ @ 0x69A98640 (-Execute@CPlayExecute@@UAGJXZ.c)
 *     ?Invoke@CPlayAll@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A160 (-Invoke@CPlayAll@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A190 (-Invoke@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnSlideShow@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9ECB0 (-_OnSlideShow@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?InvokeVerbsFromWalkingItems@@YGJPAUIUnknown@@PAUHWND__@@W4WALK_CB_FLAGS@@PBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x69A9A5C3 (-InvokeVerbsFromWalkingItems@@YGJPAUIUnknown@@PAUHWND__@@W4WALK_CB_FLAGS@@PBDK0W4NAMESPACEWALKFL.c)
 */

HRESULT __fastcall _OnPlay(IUnknown *a1, void *a2, int a3, int a4, const CHAR *pszStr1, int a6, int a7, int a8)
{
  BOOL v10; // esi
  int v11; // ecx
  HRESULT Service; // ebx
  int v13; // ecx
  HWND v15; // [esp+10h] [ebp-10h] BYREF
  void *ppvOut[2]; // [esp+14h] [ebp-Ch] BYREF

  v10 = !pszStr1 || StrCmpICA(pszStr1, "slideshow");
  if ( a7 )
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(a1, a7, (int)a1, a2);
  if ( a2 && IShellItemArray_GetEstimatedCount((_DWORD **)a2) >= 0 && ppvOut[1] )
  {
    GetWindowFromSite(a1, (HWND *)ppvOut);
    return InvokeVerbsFromWalkingItems(
             (HWND)ppvOut[0],
             a2,
             v10 ? (unsigned int)a1 : 0,
             a4,
             (int)pszStr1,
             v11,
             v10 ? (const struct _ITEMIDLIST_ABSOLUTE *const *)a1 : 0,
             a8);
  }
  else
  {
    Service = IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, ppvOut);
    if ( Service >= 0 )
    {
      GetWindowFromSite(a1, &v15);
      Service = InvokeVerbsFromWalkingItems(
                  v15,
                  ppvOut[0],
                  v10 ? (unsigned int)a1 : 0,
                  a4,
                  (int)pszStr1,
                  v13,
                  v10 ? (const struct _ITEMIDLIST_ABSOLUTE *const *)a1 : 0,
                  a8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 8))(
        *(_DWORD *)(*(_DWORD *)ppvOut[0] + 8),
        ppvOut[0]);
    }
  }
  return Service;
}
