/*
 * XREFs of ??1CSettingsFlow@@MAE@XZ @ 0x1035D058
 * Callers:
 *     ??_GCSettingsFlow@@MAEPAXI@Z @ 0x1035D2B2 (--_GCSettingsFlow@@MAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?_StopUIThread@CSettingsFlow@@IAEXXZ @ 0x1035DA56 (-_StopUIThread@CSettingsFlow@@IAEXXZ.c)
 */

void __thiscall CSettingsFlow::~CSettingsFlow(CSettingsFlow *this)
{
  RTL_SRWLOCK *v2; // esi
  CAgileObjectContainer *v3; // ecx

  v2 = (RTL_SRWLOCK *)((char *)this + 56);
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  *((_DWORD *)this + 3) = &CSettingsFlow::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISettingsFlow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISettingsFlow>>'};
  AcquireSRWLockExclusive((PSRWLOCK)this + 14);
  CSettingsFlow::_StopUIThread(this);
  ReleaseSRWLockExclusive(v2);
  v3 = (CAgileObjectContainer *)*((_DWORD *)this + 18);
  if ( v3 )
  {
    *((_DWORD *)this + 18) = 0;
    CAgileObjectContainer::Release(v3);
  }
  *((_DWORD *)this + 13) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSettingsFlow *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
