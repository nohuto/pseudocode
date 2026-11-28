/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x10318115
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30 (-AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileRe.c)
 *     ?v_OnCompleted@CCurrentLocationRequest@@EAEJXZ @ 0x1031A4F0 (-v_OnCompleted@CCurrentLocationRequest@@EAEJXZ.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EAEJXZ @ 0x1031D200 (-v_OnCompleted@CTargetFileRequest@@EAEJXZ.c)
 *     ?v_OnCompleted@CFileUpdateRequest@@EAEJXZ @ 0x1031F900 (-v_OnCompleted@CFileUpdateRequest@@EAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     BindCtx_AddObjectParam_0 @ 0x103180AD (BindCtx_AddObjectParam_0.c)
 */

HRESULT __fastcall BindCtx_CreateWithObjectParam_0(int a1, CDummyUnknown *a2, LPBC *a3)
{
  HRESULT v4; // edi
  LPBC v5; // ecx
  LPBC ppbc; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_0(ppbc, a2);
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
