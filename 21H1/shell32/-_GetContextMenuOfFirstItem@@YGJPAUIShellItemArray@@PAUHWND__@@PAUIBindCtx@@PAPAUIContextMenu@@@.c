/*
 * XREFs of ?_GetContextMenuOfFirstItem@@YGJPAUIShellItemArray@@PAUHWND__@@PAUIBindCtx@@PAPAUIContextMenu@@@Z @ 0x69A9CF59
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z @ 0x69A97CF0 (-Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E380 (-_OnDefaultVerb@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x69A97926 (BindCtx_RegisterUIWindow_1.c)
 */

HRESULT __userpurge _GetContextMenuOfFirstItem@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        IBindCtx *a3,
        HWND a4,
        struct IBindCtx *a5,
        struct IContextMenu **a6)
{
  HRESULT v7; // edi
  void *v9; // [esp+10h] [ebp-Ch] BYREF
  LPBC ppbc; // [esp+14h] [ebp-8h] BYREF

  ppbc = a3;
  *(_DWORD *)a4 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         0,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = BindCtx_RegisterUIWindow_1(ppbc, a1, &ppbc);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, LPBC, const GUID *, GUID *, HWND))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             ppbc,
             &BHID_SFUIObject,
             &_GUID_000214e4_0000_0000_c000_000000000046,
             a4);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v7;
}
