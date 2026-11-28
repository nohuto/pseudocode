/*
 * XREFs of ?OnStateChange@CExplorerBrowser@@UAGJPAUIShellView@@K@Z @ 0x69957DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::OnStateChange(IUnknown **this, struct IShellView *a2, unsigned int a3)
{
  int v3; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &_GUID_000214f1_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, struct IShellView *, unsigned int))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
