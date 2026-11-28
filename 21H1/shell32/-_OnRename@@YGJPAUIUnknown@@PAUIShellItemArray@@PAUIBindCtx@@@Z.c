/*
 * XREFs of ?_OnRename@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall _OnRename(struct IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 164))(*(_DWORD *)(*(_DWORD *)ppvOut + 164), ppvOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
