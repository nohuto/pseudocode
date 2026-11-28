/*
 * XREFs of _SHBindToObjectWithMode@16 @ 0x69A66401
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_SetMode_2 @ 0x69A5C906 (BindCtx_SetMode_2.c)
 */

HRESULT __fastcall SHBindToObjectWithMode(const ITEMIDLIST *a1, uintptr_t StackCookie)
{
  HRESULT v4; // edi
  IBindCtx *pbc; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)HIDWORD(StackCookie) = 0;
  v4 = BindCtx_SetMode_2(&pbc);
  if ( v4 >= 0 )
  {
    v4 = SHBindToObject(0, a1, pbc, &_GUID_0000000b_0000_0000_c000_000000000046, (void **)HIDWORD(StackCookie));
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))pbc->Release)(pbc->Release, pbc);
  }
  return v4;
}
