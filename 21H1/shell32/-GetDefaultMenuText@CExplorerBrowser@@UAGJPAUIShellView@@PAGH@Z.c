/*
 * XREFs of ?GetDefaultMenuText@CExplorerBrowser@@UAGJPAUIShellView@@PAGH@Z @ 0x69AAF6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::GetDefaultMenuText(
        IUnknown **this,
        struct IShellView *a2,
        unsigned __int16 *a3,
        int a4)
{
  int v4; // edi
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  v4 = 1;
  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut) >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct IShellView *, unsigned __int16 *, int))(*(_DWORD *)ppvOut + 28))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 28),
           ppvOut,
           a2,
           a3,
           a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
