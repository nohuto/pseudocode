/*
 * XREFs of BindCtx_CreateWithObjectParam_1 @ 0x69A28593
 * Callers:
 *     ?_EnsureDropTarget@CCDBurn@@AAEJXZ @ 0x69A2E574 (-_EnsureDropTarget@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x699709F2 (BindCtx_AddObjectParam_0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall BindCtx_CreateWithObjectParam_1(LPBC *a1)
{
  int v1; // ecx
  HRESULT v2; // edi
  LPBC v3; // ecx
  LPBC ppbc; // [esp+8h] [ebp-8h] BYREF

  *a1 = 0;
  v2 = CreateBindCtx(0, &ppbc);
  if ( v2 >= 0 )
  {
    v2 = BindCtx_AddObjectParam_0((int)ppbc, (int)L"Avoid Drive Restriction Policy", v1);
    if ( v2 >= 0 )
    {
      v3 = ppbc;
      *a1 = ppbc;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v3->AddRef)(v3->AddRef, v3);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v2;
}
