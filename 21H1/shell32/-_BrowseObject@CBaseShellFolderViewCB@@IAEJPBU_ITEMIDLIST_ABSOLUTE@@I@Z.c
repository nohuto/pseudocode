/*
 * XREFs of ?_BrowseObject@CBaseShellFolderViewCB@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x69C609FE
 * Callers:
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60C60 (-_OnOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CBaseShellFolderViewCB::_BrowseObject(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(
         this[5],
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *, int))(*(_DWORD *)ppvOut + 44))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 44),
           ppvOut,
           a2,
           1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
