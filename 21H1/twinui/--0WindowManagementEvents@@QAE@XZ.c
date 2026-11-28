/*
 * XREFs of ??0WindowManagementEvents@@QAE@XZ @ 0x100FC888
 * Callers:
 *     ??$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100FF2E8 (--$MakeAndInitialize@VWindowManagementEvents@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UIWindowManagementEvents@@@WRL@Microsoft@@QAE@XZ @ 0x100FC8DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_100FC8DC.c)
 */

WindowManagementEvents *__thiscall WindowManagementEvents::WindowManagementEvents(WindowManagementEvents *this)
{
  WindowManagementEvents *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>();
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,IWindowManagementEvents>::`vftable';
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  result = this;
  *((_DWORD *)this + 3) = &WindowManagementEvents::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &WindowManagementEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &WindowManagementEvents::`vftable'{for `IInitializeTrustedComponentForegroundControl'};
  *((_DWORD *)this + 12) = &WindowManagementEvents::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementEvents>'};
  *((_DWORD *)this + 15) = &WindowManagementEvents::`vftable'{for `CWRLImpWndProc<WindowManagementEvents>'};
  return result;
}
