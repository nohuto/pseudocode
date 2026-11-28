/*
 * XREFs of ?_GetSelection@CPreviewBackground@@AAEJPAPAUIShellItemArray@@@Z @ 0x69BF3269
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AAEXXZ @ 0x69BF34BB (-_RemoveProperties@CPreviewBackground@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPreviewBackground::_GetSelection(IUnknown **this, struct IShellItemArray **a2)
{
  HRESULT v2; // edi
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v2 = IUnknown_QueryService(this[35], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, struct IShellItemArray **))(*(_DWORD *)ppvOut + 32))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 32),
           ppvOut,
           1,
           &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
