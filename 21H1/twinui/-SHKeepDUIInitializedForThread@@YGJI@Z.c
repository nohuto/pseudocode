/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YGJI@Z @ 0x1035D6BB
 * Callers:
 *     ?_EnsureDUI@CSettingsFlowController@@AAEJXZ @ 0x1035D9FF (-_EnsureDUI@CSettingsFlowController@@AAEJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall SHKeepDUIInitializedForThread(void *this)
{
  HRESULT v2; // esi
  IUnknown *ppunk; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  ppunk = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppunk);
  v2 = SHGetThreadRef(&ppunk);
  if ( v2 >= 0 )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, int *))ppunk->QueryInterface)(
           ppunk->QueryInterface,
           ppunk,
           &_GUID_579a764c_43dd_4362_bb67_5fa8b4a41315,
           &v5);
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&ppunk);
  return v2;
}
