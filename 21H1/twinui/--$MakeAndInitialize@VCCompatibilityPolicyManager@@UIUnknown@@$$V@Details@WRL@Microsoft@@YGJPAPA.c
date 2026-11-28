/*
 * XREFs of ??$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10110A3A
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101107E0 (-CreateInstance@-$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UAGJPAUIU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CCompatibilityPolicyManager@@QAEJXZ @ 0x10110789 (-RuntimeClassInitialize@CCompatibilityPolicyManager@@QAEJXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101108C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101108C0.c)
 *     ??0CCompatibilityPolicyManager@@QAE@XZ @ 0x10110AB5 (--0CCompatibilityPolicyManager@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10111430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10111430.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CCompatibilityPolicyManager,IUnknown,>(_DWORD *this)
{
  CCompatibilityPolicyManager *v2; // eax
  CCompatibilityPolicyManager *v3; // esi
  void *v4; // edi
  int Interface; // eax
  int (__stdcall *v6)(_DWORD); // ebx

  *this = 0;
  v2 = (CCompatibilityPolicyManager *)operator new(0x90u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CCompatibilityPolicyManager::CCompatibilityPolicyManager(v2);
  v4 = CCompatibilityPolicyManager::RuntimeClassInitialize(v3);
  if ( (int)v4 >= 0 )
  {
    if ( **(int (__stdcall ***)(int, int, int))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::QueryInterface(
                    (int)v3,
                    (int)&_GUID_00000000_0000_0000_c000_000000000046,
                    (int)this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, CCompatibilityPolicyManager *, GUID *, _DWORD *))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = (void *)Interface;
  }
  if ( v3 )
  {
    v6 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, CCompatibilityPolicyManager *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return (int)v4;
}
