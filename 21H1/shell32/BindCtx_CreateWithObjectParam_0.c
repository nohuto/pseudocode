/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x699479BD
 * Callers:
 *     ?Init@CDefView@@QAEJPAUIShellFolder@@@Z @ 0x6994778E (-Init@CDefView@@QAEJPAUIShellFolder@@@Z.c)
 *     ?_ReInitialize@CDefView@@AAEJXZ @ 0x69A50C09 (-_ReInitialize@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall BindCtx_CreateWithObjectParam_0(int StackCookie, int a2, LPBC *a3)
{
  HRESULT v4; // edi
  LPBC v5; // ecx
  LPBC ppbc; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_1(ppbc, a2);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v5->AddRef)(v5->AddRef, v5);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v4;
}
