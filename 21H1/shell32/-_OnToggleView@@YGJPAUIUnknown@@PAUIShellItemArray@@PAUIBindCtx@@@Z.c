/*
 * XREFs of ?_OnToggleView@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EE40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ViewControlClick@@YGXPAUIFolderView2@@@Z @ 0x69BADE82 (-ViewControlClick@@YGXPAUIFolderView2@@@Z.c)
 */

HRESULT __userpurge _OnToggleView@<eax>(
        struct IFolderView2 *a1@<esi>,
        struct IUnknown *punk,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT v4; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v4 = IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v4 >= 0 )
  {
    ViewControlClick(a1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v4;
}
