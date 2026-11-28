/*
 * XREFs of BindCtx_CreateWithObjectParam @ 0x10303078
 * Callers:
 *     ?GetPropertyStore@CAppItemPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103045D0 (-GetPropertyStore@CAppItemPropertyStoreFactory@@UAGJW4GETPROPERTYSTOREFLAGS@@PAUIUnknown@@ABU_GU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     BindCtx_AddObjectParam @ 0x10302FDB (BindCtx_AddObjectParam.c)
 */

HRESULT __stdcall BindCtx_CreateWithObjectParam(LPBC *a1)
{
  int v1; // ecx
  HRESULT v2; // edi
  LPBC v3; // ecx
  LPBC ppbc; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v2 = CreateBindCtx(0, &ppbc);
  if ( v2 >= 0 )
  {
    v2 = BindCtx_AddObjectParam(ppbc, v1);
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
