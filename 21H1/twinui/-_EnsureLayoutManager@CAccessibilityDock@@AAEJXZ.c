/*
 * XREFs of ?_EnsureLayoutManager@CAccessibilityDock@@AAEJXZ @ 0x101A092C
 * Callers:
 *     ?GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z @ 0x1019F500 (-GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAccessibilityDock::_EnsureLayoutManager(CAccessibilityDock *this)
{
  HRESULT Service; // esi
  void *v3; // edi
  void *v4; // edi
  int v6; // [esp+8h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF
  IUnknown *punk; // [esp+10h] [ebp-4h] BYREF

  Service = 0;
  if ( !*((_DWORD *)this + 23) )
  {
    ppvOut = 0;
    Service = IUnknown_QueryService(
                *((IUnknown **)this + 2),
                (const GUID *const)&SID_IImmersiveMonitorService,
                &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                &ppvOut);
    if ( Service >= 0 )
    {
      v3 = ppvOut;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 23);
      Service = (*(int (__thiscall **)(_DWORD, void *, _DWORD, SID *, GUID *, char *))(*(_DWORD *)v3 + 36))(
                  *(_DWORD *)(*(_DWORD *)v3 + 36),
                  v3,
                  0,
                  &SID_ImmersiveLayout,
                  &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  (char *)this + 92);
      if ( Service >= 0 )
      {
        punk = 0;
        v4 = ppvOut;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
        Service = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, GUID *, IUnknown **))(*(_DWORD *)v4 + 36))(
                    *(_DWORD *)(*(_DWORD *)v4 + 36),
                    v4,
                    0,
                    &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &punk);
        if ( Service >= 0 )
        {
          Service = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int *))punk->__vftable[2].QueryInterface)(
                      punk->__vftable[2].QueryInterface,
                      punk,
                      &v6);
          if ( Service >= 0 )
          {
            if ( v6 )
            {
              Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 25);
              Service = IUnknown_QueryService(
                          punk,
                          (const GUID *const)&SID_ImmersiveLayout,
                          &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                          (void **)this + 25);
            }
          }
        }
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&punk);
      }
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  }
  return Service;
}
