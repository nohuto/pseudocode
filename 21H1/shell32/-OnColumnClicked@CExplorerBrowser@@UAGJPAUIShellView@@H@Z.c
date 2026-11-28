/*
 * XREFs of ?OnColumnClicked@CExplorerBrowser@@UAGJPAUIShellView@@H@Z @ 0x69AB0820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::OnColumnClicked(IUnknown **this, struct IShellView *a2, int a3)
{
  int v3; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &_GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) < 0 )
    return -2147467263;
  v3 = (*(int (__thiscall **)(_DWORD, void *, struct IShellView *, int))(*(_DWORD *)ppvOut + 36))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 36),
         ppvOut,
         a2,
         a3);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  return v3;
}
