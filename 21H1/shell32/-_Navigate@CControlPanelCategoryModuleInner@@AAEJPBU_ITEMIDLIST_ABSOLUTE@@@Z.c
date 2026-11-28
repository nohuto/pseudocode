/*
 * XREFs of ?_Navigate@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF1242
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CControlPanelCategoryModuleInner::_Navigate(IUnknown **this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT v2; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v2 = IUnknown_QueryService(
         this[35],
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *, _DWORD))(*(_DWORD *)ppvOut + 44))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 44),
           ppvOut,
           a2,
           0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
