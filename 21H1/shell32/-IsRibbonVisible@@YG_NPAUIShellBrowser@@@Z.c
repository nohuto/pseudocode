/*
 * XREFs of ?IsRibbonVisible@@YG_NPAUIShellBrowser@@@Z @ 0x69969CD7
 * Callers:
 *     _lambda_69e2fdc0efd9ad04d430c02c1b6290c1_::operator() @ 0x699859A2 (_lambda_69e2fdc0efd9ad04d430c02c1b6290c1_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall IsRibbonVisible(IUnknown *this)
{
  bool v1; // bl
  BOOL value; // [esp+0h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  value = 0;
  ppvOut = 0;
  if ( IUnknown_QueryService(
         this,
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
    PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", &value);
  v1 = value;
  if ( ppvOut )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  return v1;
}
