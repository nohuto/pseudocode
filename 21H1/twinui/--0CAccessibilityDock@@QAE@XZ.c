/*
 * XREFs of ??0CAccessibilityDock@@QAE@XZ @ 0x10119DB3
 * Callers:
 *     ??$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10119D08 (--$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@WRL@Microsoft@@QAE@XZ @ 0x10119E1B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_10119E1B.c)
 */

CAccessibilityDock *__thiscall CAccessibilityDock::CAccessibilityDock(CAccessibilityDock *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>();
  *(_DWORD *)this = &CAccessibilityDock::`vftable';
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 3) = &CAccessibilityDock::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &CAccessibilityDock::`vftable'{for `IImmersiveLayoutClient'};
  *((_DWORD *)this + 12) = &CAccessibilityDock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>'};
  *((_DWORD *)this + 13) = &CAccessibilityDock::`vftable'{for `IAccessibilityDockingServiceInternal'};
  *((_DWORD *)this + 14) = &CAccessibilityDock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>'};
  SetRectEmpty((LPRECT)((char *)this + 108));
  return this;
}
