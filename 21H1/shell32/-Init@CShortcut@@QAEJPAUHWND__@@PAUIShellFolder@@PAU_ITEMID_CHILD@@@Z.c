/*
 * XREFs of ?Init@CShortcut@@QAEJPAUHWND__@@PAUIShellFolder@@PAU_ITEMID_CHILD@@@Z @ 0x69CCD3EC
 * Callers:
 *     ?CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z @ 0x69CCD2BA (-CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CShortcut::Init(CShortcut *this, HWND a2, struct IShellFolder *a3, struct _ITEMID_CHILD *a4)
{
  HRESULT v5; // edi
  LPBC ppbc; // [esp+14h] [ebp-8h] BYREF

  *((_DWORD *)this + 9) = a2;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **), struct IShellFolder *, struct _ITEMID_CHILD *, LPBC, GUID *, char *))a3->lpVtbl->BindToObject)(
           a3->lpVtbl->BindToObject,
           a3,
           a4,
           ppbc,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           (char *)this + 40);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v5;
}
