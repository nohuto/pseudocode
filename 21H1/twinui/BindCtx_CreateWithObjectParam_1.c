/*
 * XREFs of BindCtx_CreateWithObjectParam_1 @ 0x1032313F
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     BindCtx_AddObjectParam_1 @ 0x103230D3 (BindCtx_AddObjectParam_1.c)
 */

HRESULT __fastcall BindCtx_CreateWithObjectParam_1(int a1, CDummyUnknown *a2, LPBC *a3)
{
  HRESULT v4; // edi
  LPBC v5; // ecx
  LPBC ppbc; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_1((int)ppbc, (int)L"StreamedFileDataRequestSync", a2);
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
