/*
 * XREFs of ??1CKeyboardOcclusionMitigation@@EAE@XZ @ 0x102AE416
 * Callers:
 *     ??_GCKeyboardOcclusionMitigation@@EAEPAXI@Z @ 0x102AE520 (--_GCKeyboardOcclusionMitigation@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@WRL@Microsoft@@UAE@XZ @ 0x10141576 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHost.c)
 *     ??1?$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1019D7E0 (--1-$ComPtr@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

void __thiscall CKeyboardOcclusionMitigation::~CKeyboardOcclusionMitigation(CKeyboardOcclusionMitigation *this)
{
  void *v2; // [esp+0h] [ebp-14h]

  *(_DWORD *)this = &CKeyboardOcclusionMitigation::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 7) = &CKeyboardOcclusionMitigation::`vftable';
  *((_DWORD *)this + 8) = &CKeyboardOcclusionMitigation::`vftable'{for `IImmersiveShellHookNotification'};
  *((_DWORD *)this + 9) = &CKeyboardOcclusionMitigation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener>'};
  Microsoft::WRL::ComPtr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>::~ComPtr<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>((int *)this + 43);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 42);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 41);
  if ( *((_DWORD *)this + 15) )
  {
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_DWORD *)this + 15) = 0;
  }
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification,ITabletModeChangeListener>(this);
}
