/*
 * XREFs of BindCtx_CreateWithObjectParam_3 @ 0x1032F415
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z @ 0x10331944 (-GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     BindCtx_AddObjectParam_3 @ 0x1032F3B8 (BindCtx_AddObjectParam_3.c)
 */

HRESULT __thiscall BindCtx_CreateWithObjectParam_3(void *this, LPBC *a2)
{
  int v3; // ecx
  HRESULT v4; // edi
  LPBC v5; // ecx
  LPBC ppbc; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_3((int)ppbc, (int)this, v3);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a2 = ppbc;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v5->AddRef)(v5->AddRef, v5);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v4;
}
