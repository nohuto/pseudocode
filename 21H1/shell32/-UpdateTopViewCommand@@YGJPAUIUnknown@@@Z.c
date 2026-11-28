/*
 * XREFs of ?UpdateTopViewCommand@@YGJPAUIUnknown@@@Z @ 0x69AE288C
 * Callers:
 *     ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580 (-_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall UpdateTopViewCommand(IUnknown *this)
{
  HRESULT v1; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v1 = IUnknown_QueryService(
         this,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v1 >= 0 )
  {
    PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"SettingsChanged", 1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v1;
}
