/*
 * XREFs of ?_GetHandler@CItemHandlerCache@@AAEJPAUIShellItem@@KABU_GUID@@1PAPAX@Z @ 0x69BB0859
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z @ 0x69BAFF40 (-GetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KW4GIHFLAGS@@11PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_SetMode_6 @ 0x69B32DA7 (BindCtx_SetMode_6.c)
 *     BindCtx_AddObjectParam_10 @ 0x69BAFCC3 (BindCtx_AddObjectParam_10.c)
 */

HRESULT __thiscall CItemHandlerCache::_GetHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        unsigned int a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // ecx
  HRESULT v8; // edi
  LPBC ppbc; // [esp+1Ch] [ebp-8h] BYREF

  *a6 = 0;
  v8 = BindCtx_SetMode_6((int)this, a3, &ppbc);
  if ( v8 >= 0 )
  {
    v8 = BindCtx_AddObjectParam_10(ppbc, v7);
    if ( v8 >= 0 )
    {
      *((_DWORD *)this + 10) = 1;
      v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, LPBC, const struct _GUID *, const struct _GUID *, void **))a2->lpVtbl->BindToHandler)(
             a2->lpVtbl->BindToHandler,
             a2,
             ppbc,
             a4,
             a5,
             a6);
      *((_DWORD *)this + 10) = 0;
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v8;
}
