/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YGJI@Z @ 0x698AF263
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$As@UIDuiThreadRef@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDuiThreadRef@@@WRL@Microsoft@@@Details@12@@Z @ 0x698AF2BD (--$As@UIDuiThreadRef@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIDuiThrea.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall SHKeepDUIInitializedForThread(void *this)
{
  HRESULT v2; // edi
  void *v3; // ecx
  IUnknown *ppunk; // [esp+8h] [ebp-8h] BYREF
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  ppunk = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunk);
  v2 = SHGetThreadRef(&ppunk);
  if ( v2 >= 0 )
  {
    v6 = 0;
    v2 = Microsoft::WRL::ComPtr<IUnknown>::As<IDuiThreadRef>(&ppunk, &v6);
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             this);
    v3 = v6;
    if ( v6 )
    {
      v6 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunk);
  return v2;
}
