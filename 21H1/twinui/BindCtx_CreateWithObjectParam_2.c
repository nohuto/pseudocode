/*
 * XREFs of BindCtx_CreateWithObjectParam_2 @ 0x1032AFFE
 * Callers:
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z @ 0x1032D4C0 (-_SetInitialLocation@CCachedFileUpdateManager@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     BindCtx_AddObjectParam_2 @ 0x1032AFA1 (BindCtx_AddObjectParam_2.c)
 */

HRESULT __stdcall BindCtx_CreateWithObjectParam_2(LPBC *a1)
{
  int v1; // ecx
  HRESULT v2; // edi
  LPBC v3; // ecx
  LPBC ppbc; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v2 = CreateBindCtx(0, &ppbc);
  if ( v2 >= 0 )
  {
    v2 = BindCtx_AddObjectParam_2(ppbc, v1);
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
