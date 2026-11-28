/*
 * XREFs of ?_IsFolderOptionsRestricted@@YG_NPAUIUnknown@@@Z @ 0x69A9DEA2
 * Callers:
 *     ?GetState@CFolderOptionsCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A98E40 (-GetState@CFolderOptionsCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_OnExplorerOptions@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E4E4 (-_OnExplorerOptions@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall _IsFolderOptionsRestricted(IUnknown *this)
{
  bool v2; // bl
  void *ppvOut; // [esp+8h] [ebp-10h] BYREF
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h]

  v2 = 1;
  if ( !SHRestrictionLookup(
          1073741857,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber)
    && IUnknown_QueryService(this, &IID_IShellBrowser, &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
  {
    v6 = 0;
    v5 = 6;
    if ( (*(int (__thiscall **)(_DWORD, void *, const GUID *, int, int *, _DWORD))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           &CGID_Explorer,
           1,
           &v5,
           0) >= 0 )
      v2 = (v6 & 2) == 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
