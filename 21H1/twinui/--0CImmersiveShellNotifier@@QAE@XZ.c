/*
 * XREFs of ??0CImmersiveShellNotifier@@QAE@XZ @ 0x10113FF2
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellNotifier@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10113E98 (--$MakeAndInitialize@VCImmersiveShellNotifier@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@QAE@XZ @ 0x10114033 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_10114033.c)
 */

CImmersiveShellNotifier *__thiscall CImmersiveShellNotifier::CImmersiveShellNotifier(CImmersiveShellNotifier *this)
{
  CImmersiveShellNotifier *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>();
  *(_DWORD *)this = &CImmersiveShellNotifier::`vftable';
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_BYTE *)this + 76) = 0;
  result = this;
  *((_DWORD *)this + 3) = &CImmersiveShellNotifier::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IDesktopVisibilityChangesNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &CImmersiveShellNotifier::`vftable'{for `IImmersiveMonitorNotification'};
  *((_DWORD *)this + 12) = &CImmersiveShellNotifier::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDesktopVisibilityChangesNotification>'};
  return result;
}
