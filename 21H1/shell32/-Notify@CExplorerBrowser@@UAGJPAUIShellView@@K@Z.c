/*
 * XREFs of ?Notify@CExplorerBrowser@@UAGJPAUIShellView@@K@Z @ 0x69AB07B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::Notify(IUnknown **this, struct IShellView *a2, unsigned int a3)
{
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, struct IShellView *, unsigned int))(*(_DWORD *)ppvOut + 24))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 24),
      ppvOut,
      a2,
      a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 0;
}
