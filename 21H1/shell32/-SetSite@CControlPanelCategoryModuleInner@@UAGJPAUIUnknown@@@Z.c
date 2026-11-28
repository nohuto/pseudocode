/*
 * XREFs of ?SetSite@CControlPanelCategoryModuleInner@@UAGJPAUIUnknown@@@Z @ 0x698F7AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CControlPanelCategoryModuleInner::SetSite(IUnknown **this, struct IUnknown *punk)
{
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  if ( punk
    && IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", 1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  IUnknown_Set(this + 1, punk);
  return 0;
}
