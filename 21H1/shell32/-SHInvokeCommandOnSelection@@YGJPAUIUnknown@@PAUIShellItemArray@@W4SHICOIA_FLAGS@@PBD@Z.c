/*
 * XREFs of ?SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z @ 0x69A9B82B
 * Callers:
 *     ?_OnCommand@CDesktopBrowser@@IAEJIJ@Z @ 0x69969FA8 (-_OnCommand@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?_OnDelete@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E4B0 (-_OnDelete@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnNewFolder@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E6B0 (-_OnNewFolder@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnPrint@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E9E0 (-_OnPrint@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnSaveSearch@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EA70 (-_OnSaveSearch@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?s_OnNewLibrary@CUsersLibrariesCommandProvider@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AEF690 (-s_OnNewLibrary@CUsersLibrariesCommandProvider@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@.c)
 *     ?_OnRestore@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AF5660 (-_OnRestore@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?OnInvokeVerb@CSummaryPage@@UAGJHPBG@Z @ 0x69B40190 (-OnInvokeVerb@CSummaryPage@@UAGJHPBG@Z.c)
 *     ?_OnAutoplay@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23660 (-_OnAutoplay@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnBurnDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23680 (-_OnBurnDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnClearStagingArea@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C236A0 (-_OnClearStagingArea@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnCloseUDFSession@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C236C0 (-_OnCloseUDFSession@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnDriveProperties@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C236E0 (-_OnDriveProperties@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnEject@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23700 (-_OnEject@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnEraseDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23720 (-_OnEraseDisc@CDrivesViewCallback@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Invoke@CNewItemSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C77D10 (-Invoke@CNewItemSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 */

int __fastcall SHInvokeCommandOnSelection(IUnknown *a1, _DWORD **a2, int a3, int a4)
{
  int v6; // esi
  int v7; // esi
  HWND v9; // [esp+10h] [ebp-18h] BYREF
  int v10[5]; // [esp+14h] [ebp-14h] BYREF

  v10[0] = 0;
  v10[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v10);
  v6 = SHGetContextMenuOfSelection(a1, a2, a3, v10);
  if ( v6 >= 0 )
  {
    v7 = v10[0];
    GetWindowFromSite(a1, &v9);
    v6 = SHInvokeCommandOnContextMenu(v9, a1, v7, 0x4000000, a4);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v10);
  return v6;
}
