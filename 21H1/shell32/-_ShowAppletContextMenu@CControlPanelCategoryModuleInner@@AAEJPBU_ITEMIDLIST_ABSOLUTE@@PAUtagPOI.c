/*
 * XREFs of ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUtagPOINT@@@Z @ 0x69BF15D4
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
        IUnknown **this,
        const ITEMIDLIST *pidl,
        struct tagPOINT *a3)
{
  HRESULT v4; // edi
  void *v6; // [esp+Ch] [ebp-10h] BYREF
  void *ppvOut; // [esp+10h] [ebp-Ch] BYREF
  void *v8; // [esp+14h] [ebp-8h] BYREF

  v4 = SHGetUIObjectFromFullPIDL(pidl, 0, (int)&_GUID_000214e4_0000_0000_c000_000000000046, &v6);
  if ( v4 >= 0 )
  {
    v4 = IUnknown_QueryService(
           this[35],
           (const GUID *const)&SID_STopLevelBrowser,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 60))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 60),
             ppvOut,
             &v8);
      if ( v4 >= 0 )
      {
        v4 = IUnknown_DoContextMenuPopup(v8, v6, 0, a3->x, a3->y);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
