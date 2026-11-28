/*
 * XREFs of ?OnPreViewCreated@CExplorerBrowser@@UAGJPAUIShellView@@@Z @ 0x69957D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::OnPreViewCreated(IUnknown **this, struct IShellView *a2)
{
  int v2; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  if ( IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &_GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &ppvOut) < 0 )
    return -2147467263;
  v2 = (*(int (__thiscall **)(_DWORD, void *, struct IShellView *))(*(_DWORD *)ppvOut + 44))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 44),
         ppvOut,
         a2);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  return v2;
}
