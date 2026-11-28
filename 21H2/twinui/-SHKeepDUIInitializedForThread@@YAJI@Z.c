/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18000E0E4
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000E010 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x180369320 (-_EnsureDUI@CSettingsFlowController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHKeepDUIInitializedForThread(unsigned int a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp+18h] BYREF

  ppunk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppunk);
  v2 = SHGetThreadRef(&ppunk);
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v2 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->QueryInterface)(
           ppunk,
           &GUID_579a764c_43dd_4362_bb67_5fa8b4a41315,
           &v5);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a1);
    v3 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppunk);
  return (unsigned int)v2;
}
