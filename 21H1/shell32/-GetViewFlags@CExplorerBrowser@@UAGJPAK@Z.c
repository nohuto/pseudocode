/*
 * XREFs of ?GetViewFlags@CExplorerBrowser@@UAGJPAK@Z @ 0x69957E20
 * Callers:
 *     ?_GetCommonDialogViewFlags@CDefView@@AAEKXZ @ 0x69948B36 (-_GetCommonDialogViewFlags@CDefView@@AAEKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CExplorerBrowser::GetViewFlags(IUnknown **this, unsigned int *a2)
{
  IUnknown **v2; // esi
  HRESULT v3; // edi
  bool v4; // zf
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v2 = this;
  *a2 = 0;
  v3 = IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &ppvOut);
  v4 = v3 == 0;
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 32))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 32),
           ppvOut,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    v2 = this;
    v4 = v3 == 0;
  }
  if ( !v4 )
  {
    if ( ((unsigned int)v2[79] & 0x40000) == 0 )
      *a2 |= 8u;
    return 0;
  }
  return v3;
}
